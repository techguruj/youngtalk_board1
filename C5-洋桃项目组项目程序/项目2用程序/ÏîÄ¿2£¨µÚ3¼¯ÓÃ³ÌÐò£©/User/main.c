/*********************************************************************************************
程序名：	人机交互界面项目
编写人：	李军	
编写时间：	2018年3月7日
硬件支持：	STM32F103C8   外部晶振8MHz RCC函数设置主频72MHz　  
原本文件：  STM32入门100步：1-2-21-OLED屏汉字与图片显示程序
修改日志：　　
2019-3-1：	1.添加了INVERSE_OLED_DISPLAY_16x16()函数 汉子反显示函数
            2.间隔一秒交替菜单切换
			3.初始化旋转编码器。（添加.H文件，初始化，读取数值，跳冒）
			4.通过旋转按钮达到切换屏幕
			5.进入设置菜单按确定进入设置子菜单而且用旋转编码器改变参数，再次确定
			  退出子菜单。
2019-3-2：  1.设置主菜的温度湿度显示，RTC显示时间

							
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
int main (void){//主程序
    //初始化变量常量
	u8 buffer[3];
	int MENU=1;//主菜单菜单号
	int b;//选装编码器状态标志

	//系统初始化
	delay_ms(100); //上电时等待其他器件就绪
	RCC_Configuration(); //系统时钟初始化 
	I2C_Configuration();//I2C初始化
	LM75A_GetTemp(buffer); //读取LM75A的温度数据
	OLED0561_Init(); //OLED初始化
	OLED_DISPLAY_LIT(100);//亮度设置
	ENCODER_Init();//初始化旋转编码器
	delay_ms(1000); //延时
	RTC_Config();//初始化时钟
	while(1){

	if(MENU==1){//主菜单
 
	OLED_DISPLAY_CLEAR();
    INVERSE_OLED_DISPLAY_16x16(0,3*16,0);//汉字显示	 主菜单
	INVERSE_OLED_DISPLAY_16x16(0,4*16,1);
	INVERSE_OLED_DISPLAY_16x16(0,5*16,2);

    OLED_DISPLAY_16x16(2,0*16,3);//汉字显示	 温度
	OLED_DISPLAY_16x16(2,1*16,4);
	OLED_DISPLAY_8x16(2,5*8,2+0x30);
	OLED_DISPLAY_8x16(2,6*8,5+0x30);
	OLED_DISPLAY_8x16(2,7*8,51+0x30);//显示c

	OLED_DISPLAY_16x16(4,0*16,5);//汉字显示	 湿度
	OLED_DISPLAY_16x16(4,1*16,4);
	OLED_DISPLAY_8x16(4,5*8,2+0x30);
	OLED_DISPLAY_8x16(4,6*8,5+0x30);
	OLED_DISPLAY_8x16(4,7*8,0x25);//显示百分号
    

     while(MENU==1){ //菜单切换
		RTC_Get();//读取RTC时钟
		OLED_DISPLAY_8x16(6,4*8,rhour/10+0x30);
	    OLED_DISPLAY_8x16(6,5*8,rhour%10+0x30);
	
		OLED_DISPLAY_8x16(6,7*8,rmin/10+0x30);
	    OLED_DISPLAY_8x16(6,8*8,rmin%10+0x30);

		OLED_DISPLAY_8x16(6,10*8,rsec/10+0x30);
	    OLED_DISPLAY_8x16(6,11*8,rsec%10+0x30);
	    b=ENCODER_READ();	//读出旋转编码器值	
		if(b==1){MENU=2;}; //分析按键值，并加减计数器值。
		if(b==2){MENU=3;};
	        }}
	if(MENU==2){//ADC显示菜单
	OLED_DISPLAY_CLEAR();
	OLED_DISPLAY_16x16(0,2*16,10); //显示模拟量菜单
	OLED_DISPLAY_16x16(0,3*16,11);
	OLED_DISPLAY_16x16(0,4*16,12);
	OLED_DISPLAY_16x16(0,5*16,1);
	OLED_DISPLAY_16x16(0,6*16,2);

  	OLED_DISPLAY_8x16_BUFFER(2,"ADC1:"); //显示字符串
	OLED_DISPLAY_8x16_BUFFER(4,"ADC2:"); //显示字符串
    OLED_DISPLAY_8x16_BUFFER(6,"ADC3:"); //显示字符串
   	   while(MENU==2){
	    b=ENCODER_READ();	//读出旋转编码器值	
		if(b==1){MENU=3;}; //分析按键值，并加减计数器值。
		if(b==2){MENU=1;};              
	}}
	if(MENU==3){//设置菜单
	OLED_DISPLAY_CLEAR();
    OLED_DISPLAY_16x16(0,2*16,6);//汉字显示	 设置菜单
	OLED_DISPLAY_16x16(0,3*16,7);
	OLED_DISPLAY_16x16(0,4*16,1);
	OLED_DISPLAY_16x16(0,5*16,2);
	OLED_DISPLAY_16x16(2,0*16,3);//汉字显示	 温度
	OLED_DISPLAY_16x16(2,1*16,4);
	OLED_DISPLAY_16x16(4,0*16,5);//汉字显示	 湿度
	OLED_DISPLAY_16x16(4,1*16,4);
	INVERSE_OLED_DISPLAY_16x16(6,0*16,8);//汉字显示	 光照
	INVERSE_OLED_DISPLAY_16x16(6,1*16,9);

	 	while(MENU==3){
	 	b=ENCODER_READ();	//读出旋转编码器值	
		if(b==1){MENU=1;}; //分析按键值，并加减计数器值。
		if(b==2){MENU=2;};
		}
	 }
	}}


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



