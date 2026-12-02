/*********************************************************************************************
模板制作：  杜洋工作室/洋桃电子
程序名：	洋桃项目组--项目1：电子时钟扩展项目
编写人：	杜洋	
编写时间：	2018年10月25日
硬件支持：	STM32F103C8   外部晶振8MHz RCC函数设置主频72MHz　  

修改日志：　　
1-201810251645 开始编程。基于洋桃示例的17号压缩包。 	
	
							
说明：
 # 本模板加载了STM32F103内部的RCC时钟设置，并加入了利用滴答定时器的延时函数。
 # 可根据自己的需要增加或删减。

*********************************************************************************************/
#include "stm32f10x.h" //STM32头文件
#include "sys.h"
#include "delay.h"
#include "rtc.h"
#include "TM1640.h"
#include "buzzer.h"

#include "lm75a.h"
#include "touch_key.h"


int main (void){//主程序
	u8 MENU;//菜单值
	u16 i;
	u16 t;
	u8 a=0,c=0;
	u8 rup;//时间更新标志位
	u8 buffer[3];
	delay_ms(200); //延时毫秒
	RCC_Configuration(); //系统时钟初始化 
	RTC_Config();  //RTC初始化
	TM1640_Init(); //TM1640初始化
	I2C_Configuration();//I2C初始化
	LM75A_GetTemp(buffer); //读取LM75A的温度数据
	TOUCH_KEY_Init();//按键初始化
	BUZZER_Init();//蜂鸣器初始化
	BUZZER_BEEP2();//蜂鸣器音1
	MENU=0;
	rup=0;
	t=0;
	while(1){
		if(rup==1){
			rup=0;
			RTC_Set(ryear,rmon,rday,rhour,rmin,rsec); //将变量写回到RTC
		}
		if(MENU<2 || MENU >8){
			RTC_Get(); //读出RTC时间
			LM75A_GetTemp(buffer); //读取LM75A的温度数据
		}
		//显示内容切换的控制程序
		t++;
		if(MENU<3){//不用于调时菜单
			if(t==1)MENU=1;
			if(t==5000)MENU=0;
			if(t==8000)MENU=2;
			if(t==11000)t=0;
		}

		if(MENU==0){ //年月日
			TM1640_display(0,ryear%100/10);	//年 
			TM1640_display(1,ryear%100%10);
			TM1640_display(2,21);  // -
			TM1640_display(3,rmon/10);//月
			TM1640_display(4,rmon%10);	
			TM1640_display(5,21); // -
			TM1640_display(6,rday/10); //日
			TM1640_display(7,rday%10);

			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A)){ //读触摸按键的电平
				MENU=0;
				BUZZER_BEEP1();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A));
	 		}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B)){ //读触摸按键的电平
				MENU=1;
				BUZZER_BEEP1();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B));
	 		}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_C)){ //读触摸按键的电平
				MENU=2;
				BUZZER_BEEP1();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_C));
	 		}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_D)){ //读触摸按键的电平
				MENU=3;
				BUZZER_BEEP1();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_D));
	 		}
		}
		if(MENU==1){ //时分秒
			TM1640_display(0,20);	//无
			TM1640_display(1,20);
			TM1640_display(2,rhour/10); //时
			TM1640_display(3,rhour%10+10);
			TM1640_display(4,rmin/10);	//分
			TM1640_display(5,rmin%10+10);
			TM1640_display(6,rsec/10); //秒
			TM1640_display(7,rsec%10);

			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A)){ //读触摸按键的电平
				MENU=0;
				BUZZER_BEEP1();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A));
	 		}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B)){ //读触摸按键的电平
				MENU=1;
				BUZZER_BEEP1();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B));
	 		}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_C)){ //读触摸按键的电平
				MENU=2;
				BUZZER_BEEP1();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_C));
	 		}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_D)){ //读触摸按键的电平
				MENU=3;
				BUZZER_BEEP1();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_D));
	 		}
		}
		if(MENU==2){  //温度
			TM1640_display(0,20);	//无
			TM1640_display(1,20);
			TM1640_display(2,20); 
			if(!buffer[0])TM1640_display(3,20);  //正负号
			else TM1640_display(3,21);
			TM1640_display(4,buffer[1]%100/10);	//温度 
			TM1640_display(5,buffer[1]%10+10);
			TM1640_display(6,buffer[2]%100/10); //
			TM1640_display(7,22); //c
	
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A)){ //读触摸按键的电平
				MENU=0;
				BUZZER_BEEP1();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A));
	 		}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B)){ //读触摸按键的电平
				MENU=1;
				BUZZER_BEEP1();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B));
	 		}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_C)){ //读触摸按键的电平
				MENU=2;
				BUZZER_BEEP1();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_C));
	 		}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_D)){ //读触摸按键的电平
				MENU=3;
				BUZZER_BEEP1();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_D));
	 		}
		}

		if(MENU==3){ //SEt
			TM1640_display(0,23);	//SEt
			TM1640_display(1,24);
			TM1640_display(2,25); 
			TM1640_display(3,20);  //无
			TM1640_display(4,20);	
			TM1640_display(5,20);
			TM1640_display(6,20); //
			TM1640_display(7,20); //
			BUZZER_BEEP3();//蜂鸣器音1
			delay_ms(2000); //延时毫秒
			MENU=4;
		}
		//调时从这里开始
		if(MENU==4){
			i++;
			if(i>700){
				TM1640_display(0,ryear%100/10);	//年  2018 
				TM1640_display(1,ryear%100%10);
			}else{
				TM1640_display(0,20);	//无 
				TM1640_display(1,20);
			}
			if(i>1400)i=0;
			TM1640_display(2,21);  // -
			TM1640_display(3,rmon/10);//月
			TM1640_display(4,rmon%10);	
			TM1640_display(5,21); // -
			TM1640_display(6,rday/10); //日
			TM1640_display(7,rday%10);
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A)){//判断长短键
				while((!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A))&&c<KEY_SPEED1){ //循环判断长按，到时跳转
					c++;delay_ms(10); //长按判断的计时
				}
				if(c>=KEY_SPEED1){ //长键处理
					//长按后执行的程序放到此处
					while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A)){
						i=701;//能让调时过程中时数一直显示
						ryear++;
						if(ryear>2099)ryear=2000;
						TM1640_display(0,ryear%100/10);	//年  2018 
						TM1640_display(1,ryear%100%10);
						delay_ms(KEY_SPEED2); //延时 毫秒
						BUZZER_BEEP1();//蜂鸣器音1
					}
				}else{ //单击处理
					if(a==0){ //判断单击
						//单击后执行的程序放到此处
						i=701;//能让调时过程中时数一直显示
						ryear++;
						if(ryear>2099)ryear=2000;
						BUZZER_BEEP1();//蜂鸣器音1
					}
				}
				a=0;c=0; //参数清0
			}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B)){//判断长短键
				while((!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B))&&c<KEY_SPEED1){ //循环判断长按，到时跳转
					c++;delay_ms(10); //长按判断的计时
				}
				if(c>=KEY_SPEED1){ //长键处理
					//长按后执行的程序放到此处
					while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B)){
						i=701;//能让调时过程中时数一直显示
						ryear--;
						if(ryear<2000)ryear=2099;
						TM1640_display(0,ryear%100/10);	//年  2018 
						TM1640_display(1,ryear%100%10);
						delay_ms(KEY_SPEED2); //延时 毫秒
						BUZZER_BEEP1();//蜂鸣器音1
					}
				}else{ //单击处理
					if(a==0){ //判断单击
						//单击后执行的程序放到此处
						i=701;//能让调时过程中时数一直显示
						ryear--;
						if(ryear<2000)ryear=2099;
						BUZZER_BEEP1();//蜂鸣器音1
					}
				}
				a=0;c=0; //参数清0
			}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_C)){ //读触摸按键的电平
				MENU=5;
				rup=1;//时间修改的标志位置1
				BUZZER_BEEP1();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_C));
	 		}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_D)){ //读触摸按键的电平
				MENU=0;
				rup=1;//时间修改的标志位置1
				BUZZER_BEEP4();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_D));
	 		}
		}
		if(MENU==5){
			i++;
			TM1640_display(0,ryear%100/10);	//年  2018 
			TM1640_display(1,ryear%100%10);
			TM1640_display(2,21);  // -
			if(i>700){
				TM1640_display(3,rmon/10);//月
				TM1640_display(4,rmon%10);	
			}else{
				TM1640_display(3,20);	//无 
				TM1640_display(4,20);
			}
			if(i>1400)i=0;
			TM1640_display(5,21); // -
			TM1640_display(6,rday/10); //日
			TM1640_display(7,rday%10);
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A)){//判断长短键
				while((!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A))&&c<KEY_SPEED1){ //循环判断长按，到时跳转
					c++;delay_ms(10); //长按判断的计时
				}
				if(c>=KEY_SPEED1){ //长键处理
					//长按后执行的程序放到此处
					while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A)){
						i=701;//能让调时过程中时数一直显示
						rmon++;
						if(rmon>12)rmon=1;
						TM1640_display(3,rmon/10);//月
						TM1640_display(4,rmon%10);	
						delay_ms(KEY_SPEED2); //延时 毫秒
						BUZZER_BEEP1();//蜂鸣器音1
					}
				}else{ //单击处理
					if(a==0){ //判断单击
						//单击后执行的程序放到此处
						i=701;//能让调时过程中时数一直显示
						rmon++;
						if(rmon>12)rmon=1;
						BUZZER_BEEP1();//蜂鸣器音1
					}
				}
				a=0;c=0; //参数清0
			}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B)){//判断长短键
				while((!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B))&&c<KEY_SPEED1){ //循环判断长按，到时跳转
					c++;delay_ms(10); //长按判断的计时
				}
				if(c>=KEY_SPEED1){ //长键处理
					//长按后执行的程序放到此处
					while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B)){
						i=701;//能让调时过程中时数一直显示
						rmon--;
						if(rmon<1)rmon=12;
						TM1640_display(3,rmon/10);//月
						TM1640_display(4,rmon%10);	
						delay_ms(KEY_SPEED2); //延时 毫秒
						BUZZER_BEEP1();//蜂鸣器音1
					}
				}else{ //单击处理
					if(a==0){ //判断单击
						//单击后执行的程序放到此处
						i=701;//能让调时过程中时数一直显示
						rmon--;
						if(rmon<1)rmon=12;
						BUZZER_BEEP1();//蜂鸣器音1
					}
				}
				a=0;c=0; //参数清0
			}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_C)){ //读触摸按键的电平
				MENU=6;
				rup=1;//时间修改的标志位置1
				BUZZER_BEEP1();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_C));
	 		}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_D)){ //读触摸按键的电平
				MENU=0;
				rup=1;//时间修改的标志位置1
				BUZZER_BEEP4();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_D));
	 		}
		}
		if(MENU==6){
			i++;
			TM1640_display(0,ryear%100/10);	//年  2018 
			TM1640_display(1,ryear%100%10);
			TM1640_display(2,21);  // -
			TM1640_display(3,rmon/10);//月
			TM1640_display(4,rmon%10);	
			TM1640_display(5,21); // -
			if(i>700){
				TM1640_display(6,rday/10); //日
				TM1640_display(7,rday%10);
			}else{
				TM1640_display(6,20);	//无 
				TM1640_display(7,20);
			}
			if(i>1400)i=0;

			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A)){//判断长短键
				while((!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A))&&c<KEY_SPEED1){ //循环判断长按，到时跳转
					c++;delay_ms(10); //长按判断的计时
				}
				if(c>=KEY_SPEED1){ //长键处理
					//长按后执行的程序放到此处
					while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A)){
						i=701;//能让调时过程中时数一直显示
						rday++;
						if(rday>31)rday=1;
						TM1640_display(6,rday/10); //日
						TM1640_display(7,rday%10);
						delay_ms(KEY_SPEED2); //延时 毫秒
						BUZZER_BEEP1();//蜂鸣器音1
					}
				}else{ //单击处理
					if(a==0){ //判断单击
						//单击后执行的程序放到此处
						i=701;//能让调时过程中时数一直显示
						rday++;
						if(rday>31)rday=1;
						BUZZER_BEEP1();//蜂鸣器音1
					}
				}
				a=0;c=0; //参数清0
			}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B)){//判断长短键
				while((!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B))&&c<KEY_SPEED1){ //循环判断长按，到时跳转
					c++;delay_ms(10); //长按判断的计时
				}
				if(c>=KEY_SPEED1){ //长键处理
					//长按后执行的程序放到此处
					while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B)){
						i=701;//能让调时过程中时数一直显示
						rday--;
						if(rday<1)rday=31;
						TM1640_display(6,rday/10); //日
						TM1640_display(7,rday%10);
						delay_ms(KEY_SPEED2); //延时 毫秒
						BUZZER_BEEP1();//蜂鸣器音1
					}
				}else{ //单击处理
					if(a==0){ //判断单击
						//单击后执行的程序放到此处
						i=701;//能让调时过程中时数一直显示
						rday--;
						if(rday<1)rday=31;
						BUZZER_BEEP1();//蜂鸣器音1
					}
				}
				a=0;c=0; //参数清0
			}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_C)){ //读触摸按键的电平
				MENU=7;
				rup=1;//时间修改的标志位置1
				BUZZER_BEEP1();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_C));
	 		}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_D)){ //读触摸按键的电平
				MENU=0;
				rup=1;//时间修改的标志位置1
				BUZZER_BEEP4();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_D));
	 		}
		}
		//小时分钟设置
		if(MENU==7){
			i++;
			TM1640_display(0,20);	//无
			TM1640_display(1,20);
			if(i>700){
				TM1640_display(2,rhour/10); //时
				TM1640_display(3,rhour%10+10);
			}else{
				TM1640_display(2,20);	//无 
				TM1640_display(3,20);
			}
			TM1640_display(4,rmin/10);	//分
			TM1640_display(5,rmin%10+10);
			TM1640_display(6,rsec/10); //秒
			TM1640_display(7,rsec%10);
			if(i>1400)i=0; //调节闪的速度

			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A)){//判断长短键
				while((!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A))&&c<KEY_SPEED1){ //循环判断长按，到时跳转
					c++;delay_ms(10); //长按判断的计时
				}
				if(c>=KEY_SPEED1){ //长键处理
					//长按后执行的程序放到此处
					while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A)){
						i=701;//能让调时过程中时数一直显示
						rhour++;
						if(rhour>23)rhour=0;
						TM1640_display(2,rhour/10); //时
						TM1640_display(3,rhour%10+10);
						delay_ms(KEY_SPEED2); //延时 毫秒
						BUZZER_BEEP1();//蜂鸣器音1
					}
				}else{ //单击处理
					if(a==0){ //判断单击
						//单击后执行的程序放到此处
						i=701;//能让调时过程中时数一直显示
						rhour++;
						if(rhour>23)rhour=0;
						BUZZER_BEEP1();//蜂鸣器音1
					}
				}
				a=0;c=0; //参数清0
			}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B)){//判断长短键
				while((!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B))&&c<KEY_SPEED1){ //循环判断长按，到时跳转
					c++;delay_ms(10); //长按判断的计时
				}
				if(c>=KEY_SPEED1){ //长键处理
					//长按后执行的程序放到此处
					while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B)){
						i=701;//能让调时过程中时数一直显示
						if(rhour==0)rhour=24;
						rhour--;
						TM1640_display(2,rhour/10); //时
						TM1640_display(3,rhour%10+10);
						delay_ms(KEY_SPEED2); //延时 毫秒
						BUZZER_BEEP1();//蜂鸣器音1
					}
				}else{ //单击处理
					if(a==0){ //判断单击
						//单击后执行的程序放到此处
						i=701;//能让调时过程中时数一直显示
						if(rhour==0)rhour=24;
						rhour--;
						BUZZER_BEEP1();//蜂鸣器音1
					}
				}
				a=0;c=0; //参数清0
			}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_C)){ //读触摸按键的电平
				MENU=8;
				rup=1;//时间修改的标志位置1
				BUZZER_BEEP1();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_C));
	 		}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_D)){ //读触摸按键的电平
				MENU=1;
				rup=1;//时间修改的标志位置1
				BUZZER_BEEP4();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_D));
	 		}
		}
		if(MENU==8){
			i++;
			TM1640_display(0,20);	//无
			TM1640_display(1,20);
			TM1640_display(2,rhour/10); //时
			TM1640_display(3,rhour%10+10);
			if(i>700){
				TM1640_display(4,rmin/10);	//分
				TM1640_display(5,rmin%10+10);
			}else{
				TM1640_display(4,20);	//无 
				TM1640_display(5,20);
			}
			TM1640_display(6,rsec/10); //秒
			TM1640_display(7,rsec%10);
			if(i>1400)i=0; //调节闪的速度

			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A)){//判断长短键
				while((!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A))&&c<KEY_SPEED1){ //循环判断长按，到时跳转
					c++;delay_ms(10); //长按判断的计时
				}
				if(c>=KEY_SPEED1){ //长键处理
					//长按后执行的程序放到此处
					while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A)){
						i=701;//能让调时过程中时数一直显示
						rmin++;
						if(rmin>59)rmin=0;
						rsec=0;
						TM1640_display(4,rmin/10);	//分
						TM1640_display(5,rmin%10+10);
						delay_ms(KEY_SPEED2); //延时 毫秒
						BUZZER_BEEP1();//蜂鸣器音1
					}
				}else{ //单击处理
					if(a==0){ //判断单击
						//单击后执行的程序放到此处
						i=701;//能让调时过程中时数一直显示
						rmin++;
						if(rmin>59)rmin=0;
						rsec=0;
						BUZZER_BEEP1();//蜂鸣器音1
					}
				}
				a=0;c=0; //参数清0
			}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B)){//判断长短键
				while((!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B))&&c<KEY_SPEED1){ //循环判断长按，到时跳转
					c++;delay_ms(10); //长按判断的计时
				}
				if(c>=KEY_SPEED1){ //长键处理
					//长按后执行的程序放到此处
					while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B)){
						i=701;//能让调时过程中时数一直显示
						if(rmin==0)rmin=60;
						rmin--;
						rsec=0;
						TM1640_display(4,rmin/10);	//分
						TM1640_display(5,rmin%10+10);
						delay_ms(KEY_SPEED2); //延时 毫秒
						BUZZER_BEEP1();//蜂鸣器音1
					}
				}else{ //单击处理
					if(a==0){ //判断单击
						//单击后执行的程序放到此处
						i=701;//能让调时过程中时数一直显示
						if(rmin==0)rmin=60;
						rmin--;
						rsec=0;
						BUZZER_BEEP1();//蜂鸣器音1
					}
				}
				a=0;c=0; //参数清0
			}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_C)){ //读触摸按键的电平
				MENU=4;
				rup=1;//时间修改的标志位置1
				BUZZER_BEEP1();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_C));
	 		}
			if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_D)){ //读触摸按键的电平
				MENU=1;
				rup=1;//时间修改的标志位置1
				BUZZER_BEEP4();//蜂鸣器音1
				while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_D));
	 		}
		}


		if(MENU==100){


		}
		if(MENU==110){


		}
		if(MENU==120){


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



