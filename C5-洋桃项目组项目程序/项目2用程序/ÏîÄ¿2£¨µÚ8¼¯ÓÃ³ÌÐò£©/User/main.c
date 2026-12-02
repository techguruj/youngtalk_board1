/*********************************************************************************************
程序名：	人机交互界面项目
编写人：	李军	
编写时间：	2019年3月1日
硬件支持：	STM32F103C8   外部晶振8MHz RCC函数设置主频72MHz　  
原本文件：  STM32入门100步：1-2-21-OLED屏汉字与图片显示程序
修改日志：　　
2019-3-1：	1.添加了INVERSE_OLED_DISPLAY_16x16()函数 汉子反显示函数。
            2.间隔一秒交替菜单切换。
			3.初始化旋转编码器。（添加.H文件，初始化，读取数值，跳冒）。
			4.通过旋转按钮达到切换屏幕。
			5.进入设置菜单按确定进入设置子菜单而且用旋转编码器改变参数，再次确定
			  退出子菜单。
2019-3-2：  1.设置主菜的温度湿度显示，RTC显示时间。
2019-3-4:   1.英文字母反显示函数，ASCII里添加了空白显示。
            2.显示温度的符号，并加入了负温度和小数点。
		    3.添加北京时间，中间加了冒号。
			4.所有的菜单名称反过来显示并加入菜单号。程序缩进。
2019-3-5：  1.温度读取，显示正负温度，显示十位，各位，小数点第一个数值
            2.bkp启动文件。				
			3.利用bkp,编写掉电后重启进入原来菜单的程
			4.判断BKP读取的数值1,2,3的程序。这是为了防止BKPz的默认状态的数值不一定是1,2,3
			  三个数当中的数值。
2019-3-6：  1.写DHT11,源代码在程序里不能正常运行。
2019-3-7：  1.在程序里加入ADC程序。
            2.旋转编码器和ADC读取程序都在GPIOA上，所以读取之前初始化ADC，读取后初始化旋转编码器。
			3.开通了第三个ADC.
			4.连续读取10个ADC值，并求出平均值。
2019-3-15： 1.旋转编码器改为中断方式。
2019-3-16:  2.优化中断程序，实现了旋转编码器在各个菜单当中都通过中断方式切换菜单。
2019-3-21： 1.ADC读取标准位的方式读取数据，求平均值，出去最大值，最小值。
说明：		
 # 本模板加载了STM32F103内部的RCC时钟设置，并加入了利用滴答定时器的延时函数。
 # 可根据自己的需要增加或删减。

*********************************************************************************************/
#include "stm32f10x.h" //STM32头文件
#include "sys.h"
#include "delay.h"
#include "lm75a.h"
#include "encoder.h"
#include "oled0561.h"
#include "rtc.h"
#include "bkp.h"
#include "adc.h"
#include "KEYPAD4x4.h"
#include "NVIC.h"
extern vu16 ADC_DMA_IN[3]; //声明外部变量
vu16 arr1[10]; //放入10个ADC值，为求平均数使用
vu16 arr2[10]; //放入10个ADC值,为求平均数使用
vu16 arr3[10]; //放入10个ADC值，为求平均数使用
u16 max;//ADC值最大值
u16 min;//ADC值最小值
	int main (void){//主程序
	//初始化变量常量
	u8 buffer[3];//温度值
	u16 MENU=1;//主菜单菜单号
	u16 MENU1=0;//副菜单菜单号
	u16 Average_ADC1; //ADC1平均值
	u16 Average_ADC2; //ADC2平均值
	u16 Average_ADC3; //ADC3平均值
	int b;//选装编码器状态标志
	int a;//程序FOR循环参数
	//系统初始化
	delay_ms(100); //上电时等待其他器件就绪
	RCC_Configuration(); //系统时钟初始化 
	RTC_Config();//初始化时钟
	BKP_Configuration();//初始化BKP
	I2C_Configuration();//I2C初始化
	ADC_Configuration(); //ADC初始化设置
	NVIC_Configuration();//设置中断优先级
	KEYPAD4x4_Init();//阵列键盘初始化
	KEYPAD4x4_INT_INIT();//阵列键盘的中断初始化
	LM75A_GetTemp(buffer); //读取LM75A的温度数据
	OLED0561_Init(); //OLED初始化
	OLED_DISPLAY_LIT(100);//亮度设置
	ENCODER_Init();//初始化旋转编码器
	delay_ms(1000); //延时
	MENU = BKP_ReadBackupRegister(BKP_DR2);//读取BKP值
		if(1>MENU||MENU>3)MENU=1; //判断BKP的值不等于1,2,3时设置为1
	/*主循环
	菜单一：主菜单，显示当前温度，湿度，时间。子菜单11刷新数据，子菜单12中断方式切换菜单
	菜单二：模拟量菜单，显示三路ADC值。子菜单21刷新数据，子菜单22中断方式切换菜单
	菜单三：设置菜单，显示与设置高温，低温，光照等设定是，子菜单32中断方式切换菜单
	
	*/	   
	while(1){
		if(MENU==1){//主菜单显示当前温度，当前湿度，北京时间
			OLED_DISPLAY_CLEAR();//清楚OLDE屏幕
			/*显示菜单 ---主菜单---*/
			INVERSE_OLED_DISPLAY_8x16(0,0*8,1+0x30); //数字反显示1
			INVERSE_OLED_DISPLAY_8x16(0,1*8,80+0x30); //显示白面
			INVERSE_OLED_DISPLAY_16x16(0,1*16,13);
			INVERSE_OLED_DISPLAY_16x16(0,2*16,13);
			INVERSE_OLED_DISPLAY_16x16(0,3*16,0);//汉字显示  主菜单
			INVERSE_OLED_DISPLAY_16x16(0,4*16,1);
			INVERSE_OLED_DISPLAY_16x16(0,5*16,2);
			INVERSE_OLED_DISPLAY_16x16(0,6*16,13);
			INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
			/*当前温度：符号+数字+小数点+小数值+温度符号℃---*/
			OLED_DISPLAY_16x16(2,0*16,14);//汉字显示     当前
			OLED_DISPLAY_16x16(2,1*16,15);
			OLED_DISPLAY_16x16(2,2*16,3);//汉字显示  温度
			OLED_DISPLAY_16x16(2,3*16,4);
			OLED_DISPLAY_8x16(2,8*8,10+0x30);//冒号
			OLED_DISPLAY_16x16(2,7*16,16);//显示℃
			/*当前湿度---当前湿度：数字+温度符号%---*/
			OLED_DISPLAY_16x16(4,0*16,14);//汉字显示     当前
			OLED_DISPLAY_16x16(4,1*16,15);
			OLED_DISPLAY_16x16(4,2*16,5);//汉字显示  湿度
			OLED_DISPLAY_16x16(4,3*16,4);
			OLED_DISPLAY_8x16(4,8*8,10+0x30);//冒号
			OLED_DISPLAY_8x16(4,10*8,2+0x30);//湿度十位数
			OLED_DISPLAY_8x16(4,11*8,5+0x30);//湿度个位数
			OLED_DISPLAY_8x16(4,12*8,0x25);//显示百分号
		   	/*北京时间 ---北京时间 时：分：秒*/
			OLED_DISPLAY_16x16(6,0*16,17);//汉字显示 北京时间    
			OLED_DISPLAY_16x16(6,1*16,18);
			OLED_DISPLAY_16x16(6,2*16,19);  
			OLED_DISPLAY_16x16(6,3*16,20);

			BKP_WriteBackupRegister(BKP_DR2, 1);//备用寄存器里写入1
			MENU=11;//自动跳到菜单11
			}
		if(MENU==11){ //菜单切换，刷新温度，湿度，时间。
			if(INT_MARK){//如果触发中断
				MENU1=1;//如果中断触发进入副菜单
			}
			RTC_Get();//读取RTC时钟
			LM75A_GetTemp(buffer);//读取温度值
			/*刷新时间*/
			OLED_DISPLAY_8x16(6,8*8,rhour/10+0x30);//时间的十位数
			OLED_DISPLAY_8x16(6,9*8,rhour%10+0x30);//时间的个位数
			OLED_DISPLAY_8x16(6,10*8,10+0x30);//冒号
			OLED_DISPLAY_8x16(6,11*8,rmin/10+0x30);//分钟的十位数
			OLED_DISPLAY_8x16(6,12*8,rmin%10+0x30);//分钟的个位数
			OLED_DISPLAY_8x16(6,13*8,10+0x30);//冒号
			OLED_DISPLAY_8x16(6,14*8,rsec/10+0x30);//秒的十位数
			OLED_DISPLAY_8x16(6,15*8,rsec%10+0x30);//秒的个位数
			/*刷新温度*/
			if(buffer[0])OLED_DISPLAY_8x16(2,9*8,-3+0x30);//显示负数
				else{OLED_DISPLAY_8x16(2,9*8,80+0x30);}//如果温度值为负数显示“—”
				OLED_DISPLAY_8x16(2,10*8,buffer[1]/10+0x30);//温度十位数
				OLED_DISPLAY_8x16(2,11*8,buffer[1]%10+0x30);//温度个位数
				OLED_DISPLAY_8x16(2,12*8,-2+0x30);//小数点
				OLED_DISPLAY_8x16(2,13*8,buffer[2]/10+0x30);//温度小数值
			/*刷新旋转编码器状态*/
			b=ENCODER_READ();	//读出旋转编码器左右旋转方向
				if(b==1)MENU=2;//向右旋转，进入菜单2
				if(b==2)MENU=3;//向左旋转，进入菜单3
				}
		if(MENU==2){//ADC显示菜单
			OLED_DISPLAY_CLEAR();//清楚OLDE屏幕
			/*显示ADC界面*/
			INVERSE_OLED_DISPLAY_8x16(0,0*8,2+0x30); //数字反显示2
			INVERSE_OLED_DISPLAY_8x16(0,1*8,80+0x30); //显示白面
			INVERSE_OLED_DISPLAY_16x16(0,1*16,13);
			INVERSE_OLED_DISPLAY_16x16(0,2*16,13);
			
			INVERSE_OLED_DISPLAY_16x16(0,2*16,10); //显示模拟量菜单
			INVERSE_OLED_DISPLAY_16x16(0,3*16,11);
			INVERSE_OLED_DISPLAY_16x16(0,4*16,12);
			INVERSE_OLED_DISPLAY_16x16(0,5*16,1);
			INVERSE_OLED_DISPLAY_16x16(0,6*16,2);
			INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
			
			OLED_DISPLAY_8x16_BUFFER(2,"ADC1:"); //显示字符串ADC:1
			OLED_DISPLAY_8x16_BUFFER(4,"ADC2:"); //显示字符串ADC:2
			OLED_DISPLAY_8x16_BUFFER(6,"ADC3: "); //显示字符串ADC:3
			BKP_WriteBackupRegister(BKP_DR2, 2);//备用寄存器里写入2
			MENU=21;//自动跳到菜单21
			}
		if(MENU==21){
				if(INT_MARK){//如果触发中断
					MENU1=1;//如果触发中断进入副菜单
				}
				for(a=0;a<10;a++){
					arr1[a]=ADC_DMA_IN[0];//第一路ADC值写入数组arr1中
					arr2[a]=ADC_DMA_IN[1];//第二路ADC值写入数组arr1中
					arr3[a]=ADC_DMA_IN[2];//第三路ADC值写入数组arr1中
					while(!ADC_GetFlagStatus(ADC1, ADC_FLAG_EOC ));//判断ADC转换结束标志位 等待转换结束  			
					delay_ms(1);//延时1Ms等待外设ADC把数据写入ADC1_DR  
					ADC_ClearFlag(ADC1, ADC_FLAG_EOC); //清楚标志位     
				}
				max=arr1[0];
				min=arr1[0];
				for(a=0;a<10;a++){
					if(max<arr1[a])max=arr1[a];//求最大值
					if(min>arr1[a])min=arr1[a];//求最小值
				}
				for(a=0;a<10;a++){//求元素之和
				Average_ADC1=Average_ADC1+arr1[a];
				 }
				Average_ADC1=(Average_ADC1-max-min)/8;//求平均值
				/*显示第一路平均值*/
				OLED_DISPLAY_8x16(2,5*8,Average_ADC1/1000+0x30);
				OLED_DISPLAY_8x16(2,6*8,Average_ADC1%1000/100+0x30);                         
				OLED_DISPLAY_8x16(2,7*8,Average_ADC1%100/10+0x30);
				OLED_DISPLAY_8x16(2,8*8,Average_ADC1%10+0x30);
		        /*求第二路平均值*/
				max=arr2[0];
				min=arr2[0];
				for(a=0;a<10;a++){
				if(max<arr2[a])max=arr2[a];//求最大值
				if(min>arr2[a])min=arr2[a];//求最小值
				}
				for(a=0;a<10;a++){//求元素之和
				Average_ADC2=Average_ADC2+arr2[a];
				 }
				Average_ADC2=(Average_ADC2-max-min)/8;//求平均值
				/*显示第二路平均值*/
				OLED_DISPLAY_8x16(4,5*8,Average_ADC2/1000+0x30);
				OLED_DISPLAY_8x16(4,6*8,Average_ADC2%1000/100+0x30);                         
				OLED_DISPLAY_8x16(4,7*8,Average_ADC2%100/10+0x30);
				OLED_DISPLAY_8x16(4,8*8,Average_ADC2%10+0x30);	
				/*求第三路平均值*/
				max=arr3[0];
				min=arr3[0];
				for(a=0;a<10;a++){
					if(max<arr3[a])max=arr3[a];//求最大值
					if(min>arr3[a])min=arr3[a];//求最小值
				}
				for(a=0;a<10;a++){//求元素之和
					Average_ADC3=Average_ADC3+arr3[a];
				 }
				Average_ADC3=(Average_ADC3-max-min)/8;//求平均值
				/*显示第三路平均值*/
				OLED_DISPLAY_8x16(6,5*8,Average_ADC3/1000+0x30);
				OLED_DISPLAY_8x16(6,6*8,Average_ADC3%1000/100+0x30);                         
				OLED_DISPLAY_8x16(6,7*8,Average_ADC3%100/10+0x30);
				OLED_DISPLAY_8x16(6,8*8,Average_ADC3%10+0x30); 
			}
		if(MENU==3){//设置菜单
			OLED_DISPLAY_CLEAR();///清楚OLDE屏幕
			INVERSE_OLED_DISPLAY_8x16(0,0*8,3+0x30); //数字反显示1
			INVERSE_OLED_DISPLAY_8x16(0,1*8,80+0x30); //显示白面
			INVERSE_OLED_DISPLAY_16x16(0,1*16,13);
			INVERSE_OLED_DISPLAY_16x16(0,2*16,6);//汉字显示  设置菜单
			INVERSE_OLED_DISPLAY_16x16(0,3*16,7);
			INVERSE_OLED_DISPLAY_16x16(0,4*16,1);
			INVERSE_OLED_DISPLAY_16x16(0,5*16,2);
			INVERSE_OLED_DISPLAY_16x16(0,6*16,13); //显示白面
			INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
			
			OLED_DISPLAY_16x16(2,0*16,21);//汉字显示     高温
			OLED_DISPLAY_16x16(2,1*16,3);
			OLED_DISPLAY_8x16(2,4*8,10+0x30);//冒号
			OLED_DISPLAY_16x16(4,0*16,22);//汉字显示     低温
			OLED_DISPLAY_16x16(4,1*16,3);
			OLED_DISPLAY_8x16(4,4*8,10+0x30);//冒号
			INVERSE_OLED_DISPLAY_16x16(6,0*16,8);//汉字显示  光照
			INVERSE_OLED_DISPLAY_16x16(6,1*16,9);
			OLED_DISPLAY_8x16(6,4*8,10+0x30);//冒号
			MENU=31;//自动跳入菜单3
			BKP_WriteBackupRegister(BKP_DR2, 3);//备用寄存器里写入3
			}
			if(MENU==31){
				delay_ms(1000);//模拟传感器读出数据时间
				if(INT_MARK){//如果触发中断
				MENU1=1;
		        }
			}
			/*中断后切换菜单程序*/
			if(MENU1==1&&MENU==11) MENU=12;
			if(MENU1==1&&MENU==21) MENU=22;			
			if(MENU1==1&&MENU==31) MENU=32;
			if(MENU==12){//菜单一切换菜单程序
				b=ENCODER_READ();//取出旋转编码器值
				if(b==1){//向右旋转，进入菜单2
				MENU=2;
				MENU1=0;//清楚中断标志位
				INT_MARK=0; 
				}
				if(b==2){//向右旋转，进入菜单3
				MENU=3;
				MENU1=0;//清楚中断标志位
				INT_MARK=0;
				}
			}
			if(MENU==22){//菜单二切换菜单程序
				b=ENCODER_READ();//取出旋转编码器值
				if(b==1){//向右旋转，进入菜单3
					MENU=3;
					MENU1=0;//清楚中断标志位
					INT_MARK=0; 
				}
					if(b==2){//向右旋转，进入菜单1
					MENU=1;
					MENU1=0;
					INT_MARK=0;
					}
			}

			if(MENU==32){//菜单三切换菜单程序
				b=ENCODER_READ();//取出旋转编码器值
				if(b==1){//向右旋转，进入菜单1
					MENU=1;
					MENU1=0;//清楚中断标志位
					INT_MARK=0; 
				}
					if(b==2){//向右旋转，进入菜单2
					MENU=2;
					MENU1=0;//清楚中断标志位
					INT_MARK=0;
					}
			}
		} 
	}


/*********************************************************************************************
 * 杜洋工作室 www.DoYoung.net
 * 洋桃电子 www.DoYoung.net/YT 
*********************************************************************************************/
/*

【变量定义】
u32     a; //定义32位无符号变量a
u16     a; //定义16位无符号变量a
u8     a; //定义8位无符号变量a
vu32     a; //定义易变的32位无符号变量a
vu16     a; //定义易变的 16位无符号变量a
vu8     a; //定义易变的 8位无符号变量a
uc32     a; //定义只读的32位无符号变量a
uc16     a; //定义只读 的16位无符号变量a
uc8     a; //定义只读 的8位无符号变量a

#define ONE  1   //宏定义

delay_us(1); //延时1微秒
delay_ms(1); //延时1毫秒
delay_s(1); //延时1秒

GPIO_WriteBit(LEDPORT,LED1,(BitAction)(1)); //LED控制

*/



