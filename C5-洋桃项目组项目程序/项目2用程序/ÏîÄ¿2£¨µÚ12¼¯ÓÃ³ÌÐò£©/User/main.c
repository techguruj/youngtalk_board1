/*********************************************************************************************
³ÌÐòÃû£º	ÈË»ú½»»¥½çÃæÏîÄ¿
±àÐ´ÈË£º	Àî¾ü	
±àÐ´Ê±¼ä£º	2019Äê3ÔÂ1ÈÕ
Ó²¼þÖ§³Ö£º	STM32F103C8   Íâ²¿¾§Õñ8MHz RCCº¯ÊýÉèÖÃÖ÷Æµ72MHz¡¡  
Ô­±¾ÎÄ¼þ£º  STM32ÈëÃÅ100²½£º1-2-21-OLEDÆÁºº×ÖÓëÍ¼Æ¬ÏÔÊ¾³ÌÐò
ÐÞ¸ÄÈÕÖ¾£º¡¡¡¡
2019-3-1£º	1.Ìí¼ÓÁËINVERSE_OLED_DISPLAY_16x16()º¯Êý ºº×Ó·´ÏÔÊ¾º¯Êý¡£
            2.¼ä¸ôÒ»Ãë½»Ìæ²Ëµ¥ÇÐ»»¡£
			3.³õÊ¼»¯Ðý×ª±àÂëÆ÷¡££¨Ìí¼Ó.HÎÄ¼þ£¬³õÊ¼»¯£¬¶ÁÈ¡ÊýÖµ£¬ÌøÃ°£©¡£
			4.Í¨¹ýÐý×ª°´Å¥´ïµ½ÇÐ»»ÆÁÄ»¡£
			5.½øÈëÉèÖÃ²Ëµ¥°´È·¶¨½øÈëÉèÖÃ×Ó²Ëµ¥¶øÇÒÓÃÐý×ª±àÂëÆ÷¸Ä±ä²ÎÊý£¬ÔÙ´ÎÈ·¶¨
			  ÍË³ö×Ó²Ëµ¥¡£
2019-3-2£º  1.ÉèÖÃÖ÷²ËµÄÎÂ¶ÈÊª¶ÈÏÔÊ¾£¬RTCÏÔÊ¾Ê±¼ä¡£
2019-3-4:   1.Ó¢ÎÄ×ÖÄ¸·´ÏÔÊ¾º¯Êý£¬ASCIIÀïÌí¼ÓÁË¿Õ°×ÏÔÊ¾¡£
            2.ÏÔÊ¾ÎÂ¶ÈµÄ·ûºÅ£¬²¢¼ÓÈëÁË¸ºÎÂ¶ÈºÍÐ¡Êýµã¡£
		    3.Ìí¼Ó±±¾©Ê±¼ä£¬ÖÐ¼ä¼ÓÁËÃ°ºÅ¡£
			4.ËùÓÐµÄ²Ëµ¥Ãû³Æ·´¹ýÀ´ÏÔÊ¾²¢¼ÓÈë²Ëµ¥ºÅ¡£³ÌÐòËõ½ø¡£
2019-3-5£º  1.ÎÂ¶È¶ÁÈ¡£¬ÏÔÊ¾Õý¸ºÎÂ¶È£¬ÏÔÊ¾Ê®Î»£¬¸÷Î»£¬Ð¡ÊýµãµÚÒ»¸öÊýÖµ
            2.bkpÆô¶¯ÎÄ¼þ¡£				
			3.ÀûÓÃbkp,±àÐ´µôµçºóÖØÆô½øÈëÔ­À´²Ëµ¥µÄ³Ì
			4.ÅÐ¶ÏBKP¶ÁÈ¡µÄÊýÖµ1,2,3µÄ³ÌÐò¡£ÕâÊÇÎªÁË·ÀÖ¹BKPzµÄÄ¬ÈÏ×´Ì¬µÄÊýÖµ²»Ò»¶¨ÊÇ1,2,3
			  Èý¸öÊýµ±ÖÐµÄÊýÖµ¡£
2019-3-6£º  1.Ð´DHT11,Ô´´úÂëÔÚ³ÌÐòÀï²»ÄÜÕý³£ÔËÐÐ¡£
2019-3-7£º  1.ÔÚ³ÌÐòÀï¼ÓÈëADC³ÌÐò¡£
            2.Ðý×ª±àÂëÆ÷ºÍADC¶ÁÈ¡³ÌÐò¶¼ÔÚGPIOAÉÏ£¬ËùÒÔ¶ÁÈ¡Ö®Ç°³õÊ¼»¯ADC£¬¶ÁÈ¡ºó³õÊ¼»¯Ðý×ª±àÂëÆ÷¡£
			3.¿ªÍ¨ÁËµÚÈý¸öADC.
			4.Á¬Ðø¶ÁÈ¡10¸öADCÖµ£¬²¢Çó³öÆ½¾ùÖµ¡£
2019-3-15£º 1.Ðý×ª±àÂëÆ÷¸ÄÎªÖÐ¶Ï·½Ê½¡£
2019-3-16:  2.ÓÅ»¯ÖÐ¶Ï³ÌÐò£¬ÊµÏÖÁËÐý×ª±àÂëÆ÷ÔÚ¸÷¸ö²Ëµ¥µ±ÖÐ¶¼Í¨¹ýÖÐ¶Ï·½Ê½ÇÐ»»²Ëµ¥¡£
2019-3-21£º 1.ADC¶ÁÈ¡±ê×¼Î»µÄ·½Ê½¶ÁÈ¡Êý¾Ý£¬ÇóÆ½¾ùÖµ£¬³öÈ¥×î´óÖµ£¬×îÐ¡Öµ¡£
2019-4-8£º  1.ÔÚÖÐ¶Ï·þÎñº¯ÊýÀïÌí¼ÓÁËÐý×ª±àÂëÆ÷¶ÁÈ¡º¯Êý£¨Ê¹ÓÃÈí¼þÑÓÊ±º¯Êý£©¡£
            2.È·ÈÏ¼üÖÐ¶Ïº¯Êý¡£Òª×¢ÒâÖÐ¶ÏÔ´µÄÎÊÌâ¡£
2019-4-12£º 1.ÉèÖÃ²Ëµ¥£¨¸ßÎÂ£¬µÍÎÂ£¬Êª¶È£¬¹âÕÕ£©¡£
2019-4-15£º 1.ÉèÖÃÁ¿´æ´¢ÔÚBKP¼Ä´æÆ÷Àï¡£
            2.Í¨¹ýÖÐ¶Ï±êÖ¾Î»ÇåÁãµÄ·½Ê½½â¾ö²Ëµ¥ÂÒÌøµÄÏÖÏó
2019-4-16£º	1.¼ÓÈëDHT11ÎÂÊª¶È´«¸ÐÆ÷£¬Ê¹ÓÃ´Ë´«¸ÐÆ÷³õÊ¼»¯DHT11µÄÍ¬Ê±³õÊ¼»¯¼ÌµçÆ÷¡£
            2.ÆÁ±ÎLM375ÎÂ¶È´«¸ÐÆ÷¡£
ËµÃ÷£º		
 # ±¾Ä£°å¼ÓÔØÁËSTM32F103ÄÚ²¿µÄRCCÊ±ÖÓÉèÖÃ£¬²¢¼ÓÈëÁËÀûÓÃµÎ´ð¶¨Ê±Æ÷µÄÑÓÊ±º¯Êý¡£
 # ¿É¸ù¾Ý×Ô¼ºµÄÐèÒªÔö¼Ó»òÉ¾¼õ¡£

*********************************************************************************************/
#include "stm32f10x.h" //STM32Í·ÎÄ¼þ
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
#include "led.h"
#include "key.h"
#include "tim.h"
#include "dht11.h"
extern vu16 ADC_DMA_IN[3]; //ÉùÃ÷Íâ²¿±äÁ¿
vu16 arr1[10]; //·ÅÈë10¸öADCÖµ£¬ÎªÇóÆ½¾ùÊýÊ¹ÓÃ
vu16 arr2[10]; //·ÅÈë10¸öADCÖµ,ÎªÇóÆ½¾ùÊýÊ¹ÓÃ
vu16 arr3[10]; //·ÅÈë10¸öADCÖµ£¬ÎªÇóÆ½¾ùÊýÊ¹ÓÃ
u16 max;//ADCÖµ×î´óÖµ
u16 min;//ADCÖµ×îÐ¡Öµ
int hvADC;//¹âÇ¿ÉèÖÃÁ¿
int lowtemp;//µÍÎÂÉèÖÃÁ¿
int hightemp;//¸ßÎÂÉèÖÃÁ¿
int humidity;//Êª¶ÈÉèÖÃÁ¿
	int main (void){//Ö÷³ÌÐò
	//³õÊ¼»¯±äÁ¿³£Á¿
	u8 buffer[3];//ÎÂ¶ÈÖµ
	u8 b[2];//DHT11ÎÂÊª¶È´«¸ÐÆ÷´æ´¢Êý¾ÝµÄ×éÊý
	u16 MENU=1;//Ö÷²Ëµ¥²Ëµ¥ºÅ
	u16 Average_ADC1; //ADC1Æ½¾ùÖµ
	u16 Average_ADC2; //ADC2Æ½¾ùÖµ
	u16 Average_ADC3; //ADC3Æ½¾ùÖµ
//	int b;//Ñ¡×°±àÂëÆ÷×´Ì¬±êÖ¾
	int a;//³ÌÐòFORÑ­»·²ÎÊý
	//ÏµÍ³³õÊ¼»¯
	delay_ms(100); //ÉÏµçÊ±µÈ´ýÆäËûÆ÷¼þ¾ÍÐ÷
	RCC_Configuration(); //ÏµÍ³Ê±ÖÓ³õÊ¼»¯ 
	RTC_Config();//³õÊ¼»¯Ê±ÖÓ
	BKP_Configuration();//³õÊ¼»¯BKP
	I2C_Configuration();//I2C³õÊ¼»¯
	ADC_Configuration(); //ADC³õÊ¼»¯ÉèÖÃ
	NVIC_Configuration();//ÉèÖÃÖÐ¶ÏÓÅÏÈ¼¶
	TIM3_Init(9999,71);//¶¨Ê±Æ÷³õÊ¼»¯£¬¶¨Ê±1Ãë£¨9999£¬7199£©
	KEYPAD4x4_Init();//ÕóÁÐ¼üÅÌ³õÊ¼»¯
	KEYPAD4x4_INT_INIT();//ÕóÁÐ¼üÅÌµÄÖÐ¶Ï³õÊ¼»¯
	LM75A_GetTemp(buffer); //¶ÁÈ¡LM75AµÄÎÂ¶ÈÊý¾Ý
	OLED0561_Init(); //OLED³õÊ¼»¯
	OLED_DISPLAY_LIT(100);//ÁÁ¶ÈÉèÖÃ
	ENCODER_Init();//³õÊ¼»¯Ðý×ª±àÂëÆ÷
	LED_Init();//LED 
	KEY_Init();//KEY
	RELAY_Init();//¼ÌµçÆ÷³õÊ¼»¯
	delay_ms(1000); //ÑÓÊ±
	DHT11_Init();
	delay_ms(1000);//DHT11³õÊ¼»¯ºó±ØÒªµÄÑÓÊ±£¨²»µÃÐ¡ÓÚ1Ãë£©
	MENU = BKP_ReadBackupRegister(BKP_DR2);//¶ÁÈ¡BKPÖµ
		if(1>MENU||MENU>8)MENU=1; //ÅÐ¶ÏBKPµÄÖµ²»µÈÓÚ1,2,3Ê±ÉèÖÃÎª1
	hightemp=BKP_ReadBackupRegister(BKP_DR3);//¶ÁÈ¡BKP¸ßÎÂÉèÖÃÖµ
		if(hightemp>100){//	ÎÂ¶ÈÖµÎª¸ºÊýÊ±´¦Àí·½·¨
		hightemp=-(hightemp-100);
	}
	lowtemp=BKP_ReadBackupRegister(BKP_DR4);//¶ÁÈ¡BKPµÍÎÂÎÂÉèÖÃÖµ
		if(lowtemp>100){//	ÎÂ¶ÈÖµÎª¸ºÊýÊ±´¦Àí·½·¨
		lowtemp=-(lowtemp-100);
	}
   hvADC=BKP_ReadBackupRegister(BKP_DR5);//¶ÁÈ¡BPK¹âÕÕÖµ
   humidity=BKP_ReadBackupRegister(BKP_DR6);//¶ÁÈ¡Êª¶ÈÉèÖÃÖµ
	/*Ö÷Ñ­»·
	²Ëµ¥Ò»£ºÖ÷²Ëµ¥£¬ÏÔÊ¾µ±Ç°ÎÂ¶È£¬Êª¶È£¬Ê±¼ä¡£×Ó²Ëµ¥11Ë¢ÐÂÊý¾Ý£¬×Ó²Ëµ¥12ÖÐ¶Ï·½Ê½ÇÐ»»²Ëµ¥
	²Ëµ¥¶þ£ºÄ£ÄâÁ¿²Ëµ¥£¬ÏÔÊ¾ÈýÂ·ADCÖµ¡£×Ó²Ëµ¥21Ë¢ÐÂÊý¾Ý£¬×Ó²Ëµ¥22ÖÐ¶Ï·½Ê½ÇÐ»»²Ëµ¥
	²Ëµ¥Èý£ºÉèÖÃ²Ëµ¥£¬ÏÔÊ¾ÓëÉèÖÃ¸ßÎÂ£¬µÍÎÂ£¬¹âÕÕµÈÉè¶¨ÊÇ£¬×Ó²Ëµ¥32ÖÐ¶Ï·½Ê½ÇÐ»»²Ëµ¥
	
	*/	   
	while(1){
		if(MENU==1){//Ö÷²Ëµ¥ÏÔÊ¾µ±Ç°ÎÂ¶È£¬µ±Ç°Êª¶È£¬±±¾©Ê±¼ä
			OLED_DISPLAY_CLEAR();//Çå³þOLDEÆÁÄ»
			/*ÏÔÊ¾²Ëµ¥ ---Ö÷²Ëµ¥---*/
			INVERSE_OLED_DISPLAY_8x16(0,0*8,1+0x30); //Êý×Ö·´ÏÔÊ¾1
			INVERSE_OLED_DISPLAY_8x16(0,1*8,80+0x30); //ÏÔÊ¾°×Ãæ
			INVERSE_OLED_DISPLAY_16x16(0,1*16,13);
			INVERSE_OLED_DISPLAY_16x16(0,2*16,13);
			INVERSE_OLED_DISPLAY_16x16(0,3*16,0);//ºº×ÖÏÔÊ¾  Ö÷²Ëµ¥
			INVERSE_OLED_DISPLAY_16x16(0,4*16,1);
			INVERSE_OLED_DISPLAY_16x16(0,5*16,2);
			INVERSE_OLED_DISPLAY_16x16(0,6*16,13);
			INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
			/*µ±Ç°ÎÂ¶È£º·ûºÅ+Êý×Ö+Ð¡Êýµã+Ð¡ÊýÖµ+ÎÂ¶È·ûºÅ¡æ---*/
			OLED_DISPLAY_16x16(2,0*16,14);//ºº×ÖÏÔÊ¾     µ±Ç°
			OLED_DISPLAY_16x16(2,1*16,15);
			OLED_DISPLAY_16x16(2,2*16,3);//ºº×ÖÏÔÊ¾  ÎÂ¶È
			OLED_DISPLAY_16x16(2,3*16,4);
			OLED_DISPLAY_8x16(2,8*8,10+0x30);//Ã°ºÅ
			OLED_DISPLAY_16x16(2,6*16,16);//ÏÔÊ¾¡æ
			/*µ±Ç°Êª¶È---µ±Ç°Êª¶È£ºÊý×Ö+ÎÂ¶È·ûºÅ%---*/
			OLED_DISPLAY_16x16(4,0*16,14);//ºº×ÖÏÔÊ¾     µ±Ç°
			OLED_DISPLAY_16x16(4,1*16,15);
			OLED_DISPLAY_16x16(4,2*16,5);//ºº×ÖÏÔÊ¾  Êª¶È
			OLED_DISPLAY_16x16(4,3*16,4);
			OLED_DISPLAY_8x16(4,8*8,10+0x30);//Ã°ºÅ
			OLED_DISPLAY_8x16(4,11*8,0x25);//ÏÔÊ¾°Ù·ÖºÅ
		   	/*±±¾©Ê±¼ä ---±±¾©Ê±¼ä Ê±£º·Ö£ºÃë*/
			OLED_DISPLAY_16x16(6,0*16,17);//ºº×ÖÏÔÊ¾ ±±¾©Ê±¼ä    
			OLED_DISPLAY_16x16(6,1*16,18);
			OLED_DISPLAY_16x16(6,2*16,19);  
			OLED_DISPLAY_16x16(6,3*16,20);

			BKP_WriteBackupRegister(BKP_DR2, 1);//±¸ÓÃ¼Ä´æÆ÷ÀïÐ´Èë1
			MENU=11;//×Ô¶¯Ìøµ½²Ëµ¥11
			DHT11_Init();
			delay_ms(1300); //ÑÓÊ±
			}
		if(MENU==11){ //²Ëµ¥ÇÐ»»£¬Ë¢ÐÂÎÂ¶È£¬Êª¶È£¬Ê±¼ä¡£
			RTC_Get();//¶ÁÈ¡RTCÊ±ÖÓ
		//	LM75A_GetTemp(buffer);//¶ÁÈ¡ÎÂ¶ÈÖµ
			DHT11_ReadData(b);//¶ÁÈ¡DTH11ÎÂÊª¶È´«¸ÐÆ÷
						   /*Ë¢ÐÂÎÂ¶È*/
			if(b[0]>0){
				OLED_DISPLAY_8x16(2,10*8,b[1]/10 +0x30);//ÏÔÊ¾Êª¶ÈÖµ
				OLED_DISPLAY_8x16(2,11*8,b[1]%10 +0x30);//
				}
			else{//Èç¹ûÎÂ¶ÈÖµÎª¸ºÊý
			    b[0]=-b[0];//ÎÂ¶ÈÖµÈ¡·´¶ÔÊý
				OLED_DISPLAY_8x16(2,9*8,80+0x30);//±íÊ¾¸ºÊý
				OLED_DISPLAY_8x16(2,10*8,b[0]/10 +0x30);//ÏÔÊ¾Êª¶ÈÖµ
				OLED_DISPLAY_8x16(2,11*8,b[0]%10 +0x30);
				b[0]=-b[0];//ÎÂ¶ÈÖµÈ¡·´¶ÔÊý
			}
						  /*Ë¢ÐÂÊª¶È*/
			OLED_DISPLAY_8x16(4,9*8,b[0]/10 +0x30);//ÏÔÊ¾Êª¶ÈÖµ
			OLED_DISPLAY_8x16(4,10*8,b[0]%10 +0x30);//
			delay_ms(1000); //ÑÓÊ±£¬Ë¢ÐÂÊý¾ÝµÄÆµÂÊ£¨²»µÃÐ¡ÓÚ1Ãë©

						/*Ë¢ÐÂÊ±¼ä*/
			OLED_DISPLAY_8x16(6,8*8,rhour/10+0x30);//Ê±¼äµÄÊ®Î»Êý
			OLED_DISPLAY_8x16(6,9*8,rhour%10+0x30);//Ê±¼äµÄ¸öÎ»Êý
			OLED_DISPLAY_8x16(6,10*8,10+0x30);//Ã°ºÅ
			OLED_DISPLAY_8x16(6,11*8,rmin/10+0x30);//·ÖÖÓµÄÊ®Î»Êý
			OLED_DISPLAY_8x16(6,12*8,rmin%10+0x30);//·ÖÖÓµÄ¸öÎ»Êý
			OLED_DISPLAY_8x16(6,13*8,10+0x30);//Ã°ºÅ
			OLED_DISPLAY_8x16(6,14*8,rsec/10+0x30);//ÃëµÄÊ®Î»Êý
			OLED_DISPLAY_8x16(6,15*8,rsec%10+0x30);//ÃëµÄ¸öÎ»Êý
}

//			/*Ë¢ÐÂÎÂ¶È*/
//			if(buffer[0])OLED_DISPLAY_8x16(2,9*8,-3+0x30);//ÏÔÊ¾¸ºÊý
//				else{OLED_DISPLAY_8x16(2,9*8,80+0x30);}//Èç¹ûÎÂ¶ÈÖµÎª¸ºÊýÏÔÊ¾¡°¡ª¡±
//				OLED_DISPLAY_8x16(2,10*8,buffer[1]/10+0x30);//ÎÂ¶ÈÊ®Î»Êý
//				OLED_DISPLAY_8x16(2,11*8,buffer[1]%10+0x30);//ÎÂ¶È¸öÎ»Êý
//				OLED_DISPLAY_8x16(2,12*8,-2+0x30);//Ð¡Êýµã
//				OLED_DISPLAY_8x16(2,13*8,buffer[2]/10+0x30);//ÎÂ¶ÈÐ¡ÊýÖµ

		if(MENU==2){//ADCÏÔÊ¾²Ëµ¥
			OLED_DISPLAY_CLEAR();//Çå³þOLDEÆÁÄ»
			/*ÏÔÊ¾ADC½çÃæ*/
			INVERSE_OLED_DISPLAY_8x16(0,0*8,2+0x30); //Êý×Ö·´ÏÔÊ¾2
			INVERSE_OLED_DISPLAY_8x16(0,1*8,80+0x30); //ÏÔÊ¾°×Ãæ
			INVERSE_OLED_DISPLAY_16x16(0,1*16,13);
			INVERSE_OLED_DISPLAY_16x16(0,2*16,13);
			
			INVERSE_OLED_DISPLAY_16x16(0,2*16,10); //ÏÔÊ¾Ä£ÄâÁ¿²Ëµ¥
			INVERSE_OLED_DISPLAY_16x16(0,3*16,11);
			INVERSE_OLED_DISPLAY_16x16(0,4*16,12);
			INVERSE_OLED_DISPLAY_16x16(0,5*16,1);
			INVERSE_OLED_DISPLAY_16x16(0,6*16,2);
			INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
			
			OLED_DISPLAY_8x16_BUFFER(2,"ADC1:"); //ÏÔÊ¾×Ö·û´®ADC:1
			OLED_DISPLAY_8x16_BUFFER(4,"ADC2:"); //ÏÔÊ¾×Ö·û´®ADC:2
			OLED_DISPLAY_8x16_BUFFER(6,"ADC3: "); //ÏÔÊ¾×Ö·û´®ADC:3
			BKP_WriteBackupRegister(BKP_DR2, 2);//±¸ÓÃ¼Ä´æÆ÷ÀïÐ´Èë2
			MENU=21;//×Ô¶¯Ìøµ½²Ëµ¥21
			}
		if(MENU==21){
				for(a=0;a<10;a++){
					arr1[a]=ADC_DMA_IN[0];//µÚÒ»Â·ADCÖµÐ´ÈëÊý×éarr1ÖÐ
					arr2[a]=ADC_DMA_IN[1];//µÚ¶þÂ·ADCÖµÐ´ÈëÊý×éarr1ÖÐ
					arr3[a]=ADC_DMA_IN[2];//µÚÈýÂ·ADCÖµÐ´ÈëÊý×éarr1ÖÐ
					while(!ADC_GetFlagStatus(ADC1, ADC_FLAG_EOC ));//ÅÐ¶ÏADC×ª»»½áÊø±êÖ¾Î» µÈ´ý×ª»»½áÊø  			
					delay_ms(1);//ÑÓÊ±1MsµÈ´ýÍâÉèADC°ÑÊý¾ÝÐ´ÈëADC1_DR  
					ADC_ClearFlag(ADC1, ADC_FLAG_EOC); //Çå³þ±êÖ¾Î»     
				}
				max=arr1[0];
				min=arr1[0];
				for(a=0;a<10;a++){
					if(max<arr1[a])max=arr1[a];//Çó×î´óÖµ
					if(min>arr1[a])min=arr1[a];//Çó×îÐ¡Öµ
				}
				for(a=0;a<10;a++){//ÇóÔªËØÖ®ºÍ
				Average_ADC1=Average_ADC1+arr1[a];
				 }
				Average_ADC1=(Average_ADC1-max-min)/8;//ÇóÆ½¾ùÖµ
				/*ÏÔÊ¾µÚÒ»Â·Æ½¾ùÖµ*/
				OLED_DISPLAY_8x16(2,5*8,Average_ADC1/1000+0x30);
				OLED_DISPLAY_8x16(2,6*8,Average_ADC1%1000/100+0x30);                         
				OLED_DISPLAY_8x16(2,7*8,Average_ADC1%100/10+0x30);
				OLED_DISPLAY_8x16(2,8*8,Average_ADC1%10+0x30);
		        /*ÇóµÚ¶þÂ·Æ½¾ùÖµ*/
				max=arr2[0];
				min=arr2[0];
				for(a=0;a<10;a++){
				if(max<arr2[a])max=arr2[a];//Çó×î´óÖµ
				if(min>arr2[a])min=arr2[a];//Çó×îÐ¡Öµ
				}
				for(a=0;a<10;a++){//ÇóÔªËØÖ®ºÍ
				Average_ADC2=Average_ADC2+arr2[a];
				 }
				Average_ADC2=(Average_ADC2-max-min)/8;//ÇóÆ½¾ùÖµ
				/*ÏÔÊ¾µÚ¶þÂ·Æ½¾ùÖµ*/
				OLED_DISPLAY_8x16(4,5*8,Average_ADC2/1000+0x30);
				OLED_DISPLAY_8x16(4,6*8,Average_ADC2%1000/100+0x30);                         
				OLED_DISPLAY_8x16(4,7*8,Average_ADC2%100/10+0x30);
				OLED_DISPLAY_8x16(4,8*8,Average_ADC2%10+0x30);	
				/*ÇóµÚÈýÂ·Æ½¾ùÖµ*/
				max=arr3[0];
				min=arr3[0];
				for(a=0;a<10;a++){
					if(max<arr3[a])max=arr3[a];//Çó×î´óÖµ
					if(min>arr3[a])min=arr3[a];//Çó×îÐ¡Öµ
				}
				for(a=0;a<10;a++){//ÇóÔªËØÖ®ºÍ
					Average_ADC3=Average_ADC3+arr3[a];
				 }
				Average_ADC3=(Average_ADC3-max-min)/8;//ÇóÆ½¾ùÖµ
				/*ÏÔÊ¾µÚÈýÂ·Æ½¾ùÖµ*/
				OLED_DISPLAY_8x16(6,5*8,Average_ADC3/1000+0x30);
				OLED_DISPLAY_8x16(6,6*8,Average_ADC3%1000/100+0x30);                         
				OLED_DISPLAY_8x16(6,7*8,Average_ADC3%100/10+0x30);
				OLED_DISPLAY_8x16(6,8*8,Average_ADC3%10+0x30); 
			}
		if(MENU==3){//ÉèÖÃ²Ëµ¥
			OLED_DISPLAY_CLEAR();///Çå³þOLDEÆÁÄ»
			INVERSE_OLED_DISPLAY_8x16(0,0*8,3+0x30); //Êý×Ö·´ÏÔÊ¾1
			INVERSE_OLED_DISPLAY_8x16(0,1*8,80+0x30); //ÏÔÊ¾°×Ãæ
			INVERSE_OLED_DISPLAY_16x16(0,1*16,13);
			INVERSE_OLED_DISPLAY_16x16(0,2*16,6);//ºº×ÖÏÔÊ¾  ÉèÖÃ²Ëµ¥
			INVERSE_OLED_DISPLAY_16x16(0,3*16,7);
			INVERSE_OLED_DISPLAY_16x16(0,4*16,1);
			INVERSE_OLED_DISPLAY_16x16(0,5*16,2);
			INVERSE_OLED_DISPLAY_16x16(0,6*16,13); //ÏÔÊ¾°×Ãæ
			INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
			
			OLED_DISPLAY_16x16(2,0*16,21);//ºº×ÖÏÔÊ¾     ¸ßÎÂ
			OLED_DISPLAY_16x16(2,1*16,3);
			OLED_DISPLAY_8x16(2,4*8,10+0x30);//Ã°ºÅ
			OLED_DISPLAY_16x16(4,0*16,22);//ºº×ÖÏÔÊ¾     µÍÎÂ
			OLED_DISPLAY_16x16(4,1*16,3);
			OLED_DISPLAY_8x16(4,4*8,10+0x30);//Ã°ºÅ
			INVERSE_OLED_DISPLAY_16x16(6,0*16,8);//ºº×ÖÏÔÊ¾  ¹âÕÕ
			INVERSE_OLED_DISPLAY_16x16(6,1*16,9);
			OLED_DISPLAY_8x16(6,4*8,10+0x30);//Ã°ºÅ
			MENU=31;//×Ô¶¯ÌøÈë²Ëµ¥3
			BKP_WriteBackupRegister(BKP_DR2, 3);//±¸ÓÃ¼Ä´æÆ÷ÀïÐ´Èë3
			}
			if(MENU==31){
				delay_ms(1000);//Ä£Äâ´«¸ÐÆ÷¶Á³öÊý¾ÝÊ±¼ä
			}
			if(MENU==4){//Ë¢ÐÂ¸ßÎÂÉèÖÃ²Ëµ¥
					OLED_DISPLAY_CLEAR();///Çå³þOLDEÆÁÄ»
					INVERSE_OLED_DISPLAY_8x16(0,0*8,3+0x30); //Êý×Ö·´ÏÔÊ¾3
					INVERSE_OLED_DISPLAY_8x16(0,1*8,-3+0x30); //·´ÏÔÊ¾¡ª¡ª
					INVERSE_OLED_DISPLAY_8x16(0,2*8,1+0x30); //Êý×Ö·´ÏÔÊ¾1
					INVERSE_OLED_DISPLAY_8x16(0,3*8,80+0x30); //¿Õ°×
					INVERSE_OLED_DISPLAY_8x16(0,4*8,80+0x30); //
					INVERSE_OLED_DISPLAY_16x16(0,2*16,21);//ºº×ÖÏÔÊ¾  ¸ßÎÂÉèÖÃ
					INVERSE_OLED_DISPLAY_16x16(0,3*16,3);
					INVERSE_OLED_DISPLAY_16x16(0,4*16,6);
					INVERSE_OLED_DISPLAY_16x16(0,5*16,7);
					INVERSE_OLED_DISPLAY_16x16(0,6*16,13); //ÏÔÊ¾°×Ãæ
					INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
					INVERSE_OLED_DISPLAY_16x16(2,0*16,21);//ºº×ÖÏÔÊ¾     ¸ßÎÂ
					INVERSE_OLED_DISPLAY_16x16(2,1*16,3);
					INVERSE_OLED_DISPLAY_8x16(2,4*8,10+0x30);//Ã°ºÅ
					if(hightemp>=0){
						INVERSE_OLED_DISPLAY_8x16(2,5*8,80+0x30);//
						INVERSE_OLED_DISPLAY_8x16(2,6*8,hightemp/10%10+0x30);
						INVERSE_OLED_DISPLAY_8x16(2,7*8,hightemp%10+0x30);
						INVERSE_OLED_DISPLAY_16x16(2,4*16,16);//ÉãÊÏ¶È·ûºÅ
						INVERSE_OLED_DISPLAY_16x16(2,5*16,13);//ÏÔÊ¾¿Õ°×
						INVERSE_OLED_DISPLAY_16x16(2,6*16,13);
						INVERSE_OLED_DISPLAY_16x16(2,7*16,13);
					}
					if(hightemp<0){
						hightemp=-hightemp;//ÎÂ¶ÈÎª¸ºÊý£¬È¡·´¶ÔÊý
						INVERSE_OLED_DISPLAY_8x16(2,5*8,-3+0x30);//ÏÔÊ¾¡°¡ª¡ª¡±£¬±íÊ¾¸ºÎÂ¶È
						INVERSE_OLED_DISPLAY_8x16(2,6*8,hightemp/10%10+0x30);//ÎÂ¶ÈÊ®Î»Êý
						INVERSE_OLED_DISPLAY_8x16(2,7*8,hightemp%10+0x30);//ÎÂ¶È¸öÎ»Êý
						INVERSE_OLED_DISPLAY_16x16(2,4*16,16);//ÉãÊÏ¶È·ûºÅ
						INVERSE_OLED_DISPLAY_16x16(2,5*16,13);//ÏÔÊ¾¿Õ°×
						INVERSE_OLED_DISPLAY_16x16(2,6*16,13);
						INVERSE_OLED_DISPLAY_16x16(2,7*16,13);
						hightemp=-hightemp;
					}
					OLED_DISPLAY_16x16(4,0*16,22);//ºº×ÖÏÔÊ¾     µÍÎÂ
					OLED_DISPLAY_16x16(4,1*16,3);
					OLED_DISPLAY_8x16(4,4*8,10+0x30);//Ã°ºÅ
					if(lowtemp>=0){
						OLED_DISPLAY_8x16(4,5*8,80+0x30);//¿Õ°×
						OLED_DISPLAY_8x16(4,6*8,lowtemp/10%10+0x30);//ÎÂ¶ÈÊ®Î»Êý
						OLED_DISPLAY_8x16(4,7*8,lowtemp%10+0x30);//ÎÂ¶È¸öÎ»Êý
						OLED_DISPLAY_16x16(4,4*16,16);//ÉãÊÏ¶È·ûºÅ
					}
					if(lowtemp<0){
						lowtemp=-lowtemp;
						OLED_DISPLAY_8x16(4,5*8,-3+0x30);//
						OLED_DISPLAY_8x16(4,6*8,lowtemp/10%10+0x30);
						OLED_DISPLAY_8x16(4,7*8,lowtemp%10+0x30);
						OLED_DISPLAY_16x16(4,4*16,16);//ÉãÊÏ¶È·ûºÅ
						lowtemp=-lowtemp;
					}
					OLED_DISPLAY_16x16(6,0*16,8);//ºº×ÖÏÔÊ¾  ¹âÕÕ
					OLED_DISPLAY_16x16(6,1*16,9);
					OLED_DISPLAY_8x16(6,4*8,10+0x30); //Ã°ºÅ
					OLED_DISPLAY_8x16(6,5*8,hvADC/1000+0x30);//¹âÕÕÁ¿
					OLED_DISPLAY_8x16(6,6*8,hvADC/100%10+0x30);
					OLED_DISPLAY_8x16(6,7*8,hvADC/10%10+0x30);
					OLED_DISPLAY_8x16(6,8*8,hvADC%10+0x30);
					BKP_WriteBackupRegister(BKP_DR2,4);//±¸ÓÃ¼Ä´æÆ÷ÀïÐ´Èë4
					MENU=41;
			}
			if(MENU==41&&INT_MARK!=0){
				if(INT_MARK==1){//ÏòÓÒÐý×ª£¬¸ßÎÂÎÂ¶È¼ÓÒ»
					hightemp=hightemp+1;
					INT_MARK=0;//Ïû³ýÖÐ¶Ï±êÖ¾Î»
					if(hightemp>100)hightemp=-20;//ÎÂ¶È´óÓÚ100¶È£¬ÎÂ¶ÈÌøµ½-20¶È 
				}
				if(INT_MARK==2){//ÏòÓÒÐý×ª£¬¸ßÎÂÎÂ¶È¼õÒ»
					hightemp=hightemp-1;
					INT_MARK=0;//Ïû³ýÖÐ¶Ï±êÖ¾Î»
					if(hightemp<-20)hightemp=100;//ÎÂ¶ÈµÍÓÚ-20¶È£¬ÎÂ¶ÈÌøµ½100¶È
				}
				if(INT_MARK==3){//ÏòÓÒÐý×ª£¬½øÈë²Ëµ¥5
					INT_MARK=0;
					MENU=5;
					if(hightemp>=0){ //¸ßÎÂ´óÓÚµÈÓÚ0¶ÈÊ±¸ßÎÂÖµ´æ´¢ÔÚBKP_DR3¼Ä´æÆ÷
						BKP_WriteBackupRegister(BKP_DR3,hightemp);
					}
					else{
					 BKP_WriteBackupRegister(BKP_DR3,-hightemp+100);//¸ßÎÂÐ¡ÓÚÓÚ0¶ÈÊ±¸ßÎÂÖµ´æ´¢ÔÚBKP_DR3¼Ä´æÆ÷
					}
				}
				if(hightemp>=0){ //Ë¢ÐÂÎÂ¶ÈÖµ³ÌÐò
					INVERSE_OLED_DISPLAY_8x16(2,5*8,80+0x30);
					INVERSE_OLED_DISPLAY_8x16(2,6*8,hightemp/10%10+0x30);
					INVERSE_OLED_DISPLAY_8x16(2,7*8,hightemp%10+0x30);
				}
				if(hightemp<0){//Ë¢ÐÂÎÂ¶ÈÖµ³ÌÐò
					hightemp=-hightemp;
					INVERSE_OLED_DISPLAY_8x16(2,5*8,-3+0x30);
					INVERSE_OLED_DISPLAY_8x16(2,6*8,hightemp/10%10+0x30);
					INVERSE_OLED_DISPLAY_8x16(2,7*8,hightemp%10+0x30);
					hightemp=-hightemp;
				}
			
			}
			if(MENU==5){//Ë¢ÐÂµÍÎÂÉèÖÃ²Ëµ¥
				OLED_DISPLAY_CLEAR();///Çå³þOLDEÆÁÄ»
				INVERSE_OLED_DISPLAY_8x16(0,0*8,3+0x30); //Êý×Ö·´ÏÔÊ¾3
				INVERSE_OLED_DISPLAY_8x16(0,1*8,-3+0x30); //·´ÏÔÊ¾¡ª¡ª
				INVERSE_OLED_DISPLAY_8x16(0,2*8,2+0x30); //Êý×Ö·´ÏÔÊ¾2
				INVERSE_OLED_DISPLAY_8x16(0,3*8,80+0x30); //¿Õ°×
				INVERSE_OLED_DISPLAY_8x16(0,4*8,80+0x30); //
				INVERSE_OLED_DISPLAY_16x16(0,2*16,22);//ºº×ÖÏÔÊ¾  µÍÎÂÉèÖÃ
				INVERSE_OLED_DISPLAY_16x16(0,3*16,3);
				INVERSE_OLED_DISPLAY_16x16(0,4*16,6);
				INVERSE_OLED_DISPLAY_16x16(0,5*16,7);
				INVERSE_OLED_DISPLAY_16x16(0,6*16,13); //ÏÔÊ¾°×Ãæ
				INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
				INVERSE_OLED_DISPLAY_16x16(2,0*16,22);//ºº×ÖÏÔÊ¾     ¸ßÎÂ
				INVERSE_OLED_DISPLAY_16x16(2,1*16,3);
				INVERSE_OLED_DISPLAY_8x16(2,4*8,10+0x30);//Ã°ºÅ
				if(lowtemp>=0){
					INVERSE_OLED_DISPLAY_8x16(2,5*8,80+0x30);//
					INVERSE_OLED_DISPLAY_8x16(2,6*8,lowtemp/10%10+0x30);
					INVERSE_OLED_DISPLAY_8x16(2,7*8,lowtemp%10+0x30);
					INVERSE_OLED_DISPLAY_16x16(2,4*16,16);//ÉãÊÏ¶È·ûºÅ
					INVERSE_OLED_DISPLAY_16x16(2,5*16,13);//ÏÔÊ¾¿Õ°×
					INVERSE_OLED_DISPLAY_16x16(2,6*16,13);
					INVERSE_OLED_DISPLAY_16x16(2,7*16,13);
				}
				if(lowtemp<0){
					lowtemp=-hightemp;
					INVERSE_OLED_DISPLAY_8x16(2,5*8,-3+0x30);//
					INVERSE_OLED_DISPLAY_8x16(2,6*8,lowtemp/10%10+0x30);
					INVERSE_OLED_DISPLAY_8x16(2,7*8,lowtemp%10+0x30);
					INVERSE_OLED_DISPLAY_16x16(2,4*16,16);//ÉãÊÏ¶È·ûºÅ
					INVERSE_OLED_DISPLAY_16x16(2,5*16,13);//ÏÔÊ¾¿Õ°×
					INVERSE_OLED_DISPLAY_16x16(2,6*16,13);
					INVERSE_OLED_DISPLAY_16x16(2,7*16,13);
					lowtemp=-lowtemp;
				}
				OLED_DISPLAY_16x16(4,0*16,8);//ºº×ÖÏÔÊ¾  ¹âÕÕ
				OLED_DISPLAY_16x16(4,1*16,9);
				OLED_DISPLAY_8x16(4,4*8,10+0x30); //Ã°ºÅ
				OLED_DISPLAY_8x16(4,5*8,hvADC/1000+0x30);//¹âÕÕÁ¿
				OLED_DISPLAY_8x16(4,6*8,hvADC/100%10+0x30);
				OLED_DISPLAY_8x16(4,7*8,hvADC/10%10+0x30);
				OLED_DISPLAY_8x16(4,8*8,hvADC%10+0x30);
				OLED_DISPLAY_16x16(6,0*16,5);//ºº×ÖÏÔÊ¾  Êª¶È
				OLED_DISPLAY_16x16(6,1*16,4);
				OLED_DISPLAY_8x16(6,4*8,10+0x30); //Ã°ºÅ
				OLED_DISPLAY_8x16(6,5*8,humidity/10%10+0x30);
				OLED_DISPLAY_8x16(6,6*8,humidity%10+0x30);
				OLED_DISPLAY_8x16(6,7*8,-11+0x30);
				BKP_WriteBackupRegister(BKP_DR2,5);//±¸ÓÃ¼Ä´æÆ÷ÀïÐ´Èë4
				MENU=51;
			}
			if(MENU==51&&INT_MARK!=0){
				if(INT_MARK==1){//ÏòÓÒÐý×ª£¬µÍÎÂÎÂ¶È¼ÓÒ»
						lowtemp=lowtemp+1;
						INT_MARK=0;
						if(lowtemp>100)lowtemp=-20; 
					}
				if(INT_MARK==2){//Ïò×óÐý×ª£¬µÍÎÂÎÂ¶È¼õÒ»
					lowtemp=lowtemp-1;
					INT_MARK=0;
					if(lowtemp<-20)lowtemp=100;
				}
				if(INT_MARK==3){//°´ÏÂÈ·ÈÏ¼ü³ÌÐò½øÈë²Ëµ¥6.
				   INT_MARK=0;
				   if(lowtemp>=0){ //µÍÎÂ´óÓÚµÈÓÚ0¶ÈÊ±¸ßÎÂÖµ´æ´¢ÔÚBKP_DR3¼Ä´æÆ÷
						BKP_WriteBackupRegister(BKP_DR4,lowtemp);
					}
					else{//µÍÎÂÐ¡ÓÚÓÚ0¶ÈÊ±¸ßÎÂÖµ´æ´¢ÔÚBKP_DR3¼Ä´æÆ÷
					 BKP_WriteBackupRegister(BKP_DR4,-lowtemp+100);
					}
				   MENU=6;
				}
				if(hightemp>=0){
					INVERSE_OLED_DISPLAY_8x16(2,5*8,80+0x30);//
					INVERSE_OLED_DISPLAY_8x16(2,6*8,lowtemp/10%10+0x30);
					INVERSE_OLED_DISPLAY_8x16(2,7*8,lowtemp%10+0x30);
				}
				if(lowtemp<0){
					lowtemp=-lowtemp;
					INVERSE_OLED_DISPLAY_8x16(2,5*8,-3+0x30);//
					INVERSE_OLED_DISPLAY_8x16(2,6*8,lowtemp/10%10+0x30);
					INVERSE_OLED_DISPLAY_8x16(2,7*8,lowtemp%10+0x30);
					lowtemp=-lowtemp;
				}
			
			}
			if(MENU==6){//Ë¢ÐÂµÍÎÂÉèÖÃ²Ëµ¥
				OLED_DISPLAY_CLEAR();///Çå³þOLDEÆÁÄ»
				INVERSE_OLED_DISPLAY_8x16(0,0*8,3+0x30); //Êý×Ö·´ÏÔÊ¾3
				INVERSE_OLED_DISPLAY_8x16(0,1*8,-3+0x30); //·´ÏÔÊ¾¡ª¡ª
				INVERSE_OLED_DISPLAY_8x16(0,2*8,3+0x30); //Êý×Ö·´ÏÔÊ¾3
				INVERSE_OLED_DISPLAY_8x16(0,3*8,80+0x30); //¿Õ°×
				INVERSE_OLED_DISPLAY_8x16(0,4*8,80+0x30); //
				INVERSE_OLED_DISPLAY_16x16(0,2*16,8);//ºº×ÖÏÔÊ¾  ¹âÕÕÉèÖÃ
				INVERSE_OLED_DISPLAY_16x16(0,3*16,9);
				INVERSE_OLED_DISPLAY_16x16(0,4*16,6);
				INVERSE_OLED_DISPLAY_16x16(0,5*16,7);
				INVERSE_OLED_DISPLAY_16x16(0,6*16,13); //ÏÔÊ¾°×Ãæ
				INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
				INVERSE_OLED_DISPLAY_16x16(2,0*16,8);//ºº×ÖÏÔÊ¾     ¹âÕÕ
				INVERSE_OLED_DISPLAY_16x16(2,1*16,9);
				INVERSE_OLED_DISPLAY_8x16(2,4*8,10+0x30);//Ã°ºÅ
				INVERSE_OLED_DISPLAY_8x16(2,5*8,hvADC/1000+0x30);//¹âÕÕÁ¿
				INVERSE_OLED_DISPLAY_8x16(2,6*8,hvADC/100%10+0x30);
				INVERSE_OLED_DISPLAY_8x16(2,7*8,hvADC/10%10+0x30);
				INVERSE_OLED_DISPLAY_8x16(2,8*8,hvADC%10+0x30);
				INVERSE_OLED_DISPLAY_8x16(2,9*8,80+0x30);
				INVERSE_OLED_DISPLAY_16x16(2,5*16,13);
				INVERSE_OLED_DISPLAY_16x16(2,6*16,13); //ÏÔÊ¾°×Ãæ
				INVERSE_OLED_DISPLAY_16x16(2,7*16,13);
				OLED_DISPLAY_16x16(4,0*16,5);//ºº×ÖÏÔÊ¾  Êª¶È
				OLED_DISPLAY_16x16(4,1*16,4);
				OLED_DISPLAY_8x16(4,4*8,10+0x30); //Ã°ºÅ
				OLED_DISPLAY_8x16(4,5*8,humidity/10%10+0x30);
				OLED_DISPLAY_8x16(4,6*8,humidity%10+0x30);
				OLED_DISPLAY_8x16(4,7*8,-11+0x30);
				OLED_DISPLAY_16x16(6,0*16,21);//ºº×ÖÏÔÊ¾     ¸ßÎÂ
				OLED_DISPLAY_16x16(6,1*16,3);
				OLED_DISPLAY_8x16(6,4*8,10+0x30);//Ã°ºÅ
				if(hightemp>=0){
					OLED_DISPLAY_8x16(6,5*8,80+0x30);//
					OLED_DISPLAY_8x16(6,6*8,hightemp/10%10+0x30);
					OLED_DISPLAY_8x16(6,7*8,hightemp%10+0x30);
					OLED_DISPLAY_16x16(6,4*16,16);//ÉãÊÏ¶È·ûºÅ
					OLED_DISPLAY_16x16(6,5*16,13);//ÏÔÊ¾¿Õ°×
					OLED_DISPLAY_16x16(6,6*16,13);
					OLED_DISPLAY_16x16(6,7*16,13);
				}
				if(hightemp<0){
					hightemp=-hightemp;
					OLED_DISPLAY_8x16(6,5*8,-3+0x30);//
					OLED_DISPLAY_8x16(6,6*8,hightemp/10%10+0x30);
					OLED_DISPLAY_8x16(6,7*8,hightemp%10+0x30);
					OLED_DISPLAY_16x16(6,4*16,16);//ÉãÊÏ¶È·ûºÅ
					hightemp=-hightemp;
				}
				BKP_WriteBackupRegister(BKP_DR2,6);//±¸ÓÃ¼Ä´æÆ÷ÀïÐ´Èë6
				MENU=61;
			}
			if(MENU==61&&INT_MARK!=0){
				if(INT_MARK==1){//ÏòÓÒÐý×ª,¹âÕÕÖµ¼ÓÒ»
					hvADC=hvADC+1;
					INT_MARK=0;
					if(hvADC>4096)hvADC=0;
					if(hvADC<0)hvADC=4096; 
				}
				if(INT_MARK==2){//Ïò×ó×ªÐý×ª£¬¹âÕÕÖµ¼õÒ»
					hvADC=hvADC-1;
					INT_MARK=0;
					if(hvADC>4096)hvADC=0;
					if(hvADC<0)hvADC=4096;
				}
				if(INT_MARK==3){//°´ÏÂÈ·ÈÏ¼ü½øÈë²Ëµ¥7£¬²¢¹âÕÕÖµ·ÅÈëBKP_DR5±¸ÓÃ¼Ä´æÆ÷
					INT_MARK=0;
					BKP_WriteBackupRegister(BKP_DR5,hvADC);
					MENU=7;
				}
				INVERSE_OLED_DISPLAY_8x16(2,5*8,hvADC/1000+0x30);//Ë¢ÐÂ¹âÕÕÁ¿
				INVERSE_OLED_DISPLAY_8x16(2,6*8,hvADC/100%10+0x30);
				INVERSE_OLED_DISPLAY_8x16(2,7*8,hvADC/10%10+0x30);
				INVERSE_OLED_DISPLAY_8x16(2,8*8,hvADC%10+0x30);
			
			}
			if(MENU==7){
				OLED_DISPLAY_CLEAR();///Çå³þOLDEÆÁÄ»
				INVERSE_OLED_DISPLAY_8x16(0,0*8,3+0x30); //Êý×Ö·´ÏÔÊ¾3
				INVERSE_OLED_DISPLAY_8x16(0,1*8,-3+0x30); //·´ÏÔÊ¾¡ª¡ª
				INVERSE_OLED_DISPLAY_8x16(0,2*8,4+0x30); //Êý×Ö·´ÏÔÊ¾4
				INVERSE_OLED_DISPLAY_8x16(0,3*8,80+0x30); //¿Õ°×
				INVERSE_OLED_DISPLAY_8x16(0,4*8,80+0x30); //
				INVERSE_OLED_DISPLAY_16x16(0,2*16,4);//ºº×ÖÏÔÊ¾  Êª¶ÈÉèÖÃ
				INVERSE_OLED_DISPLAY_16x16(0,3*16,5);
				INVERSE_OLED_DISPLAY_16x16(0,4*16,6);
				INVERSE_OLED_DISPLAY_16x16(0,5*16,7);
				INVERSE_OLED_DISPLAY_16x16(0,6*16,13); //ÏÔÊ¾°×Ãæ
				INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
				INVERSE_OLED_DISPLAY_16x16(2,0*16,4);//ºº×ÖÏÔÊ¾     Êª¶È
				INVERSE_OLED_DISPLAY_16x16(2,1*16,5);
				INVERSE_OLED_DISPLAY_8x16(2,4*8,10+0x30);//Ã°ºÅ
				INVERSE_OLED_DISPLAY_8x16(2,5*8,humidity/10%10+0x30);
				INVERSE_OLED_DISPLAY_8x16(2,6*8,humidity%10+0x30);
				INVERSE_OLED_DISPLAY_8x16(2,7*8,-11+0x30);
				INVERSE_OLED_DISPLAY_8x16(2,8*8,80+0x30);
				INVERSE_OLED_DISPLAY_8x16(2,9*8,80+0x30);//ÏÔÊ¾°×Ãæ
				INVERSE_OLED_DISPLAY_16x16(2,5*16,13);
				INVERSE_OLED_DISPLAY_16x16(2,6*16,13); //ÏÔÊ¾°×Ãæ
				INVERSE_OLED_DISPLAY_16x16(2,7*16,13);
				OLED_DISPLAY_16x16(4,0*16,21);//ºº×ÖÏÔÊ¾     ¸ßÎÂ
				OLED_DISPLAY_16x16(4,1*16,3);
				OLED_DISPLAY_8x16(4,4*8,10+0x30);//Ã°ºÅ
				if(hightemp>=0){
					OLED_DISPLAY_8x16(4,5*8,80+0x30);//
					OLED_DISPLAY_8x16(4,6*8,hightemp/10%10+0x30);
					OLED_DISPLAY_8x16(4,7*8,hightemp%10+0x30);
					OLED_DISPLAY_16x16(4,4*16,16);//ÉãÊÏ¶È·ûºÅ
					OLED_DISPLAY_16x16(4,5*16,13);//ÏÔÊ¾¿Õ°×
					OLED_DISPLAY_16x16(4,6*16,13);
					OLED_DISPLAY_16x16(4,7*16,13);
				}
				if(hightemp<0){
					hightemp=-hightemp;
					OLED_DISPLAY_8x16(4,5*8,-3+0x30);//
					OLED_DISPLAY_8x16(4,6*8,hightemp/10%10+0x30);
					OLED_DISPLAY_8x16(4,7*8,hightemp%10+0x30);
					OLED_DISPLAY_16x16(4,4*16,16);//ÉãÊÏ¶È·ûºÅ
					hightemp=-hightemp;
				}
				OLED_DISPLAY_16x16(6,0*16,22);//ºº×ÖÏÔÊ¾     µÍÎÂ
				OLED_DISPLAY_16x16(6,1*16,3);
				OLED_DISPLAY_8x16(6,4*8,10+0x30);//Ã°ºÅ
				if(lowtemp>=0){
					OLED_DISPLAY_8x16(6,5*8,80+0x30);//
					OLED_DISPLAY_8x16(6,6*8,lowtemp/10%10+0x30);
					OLED_DISPLAY_8x16(6,7*8,lowtemp%10+0x30);
					OLED_DISPLAY_16x16(6,4*16,16);//ÉãÊÏ¶È·ûºÅ
				}
				if(lowtemp<0){
					lowtemp=-lowtemp;
					OLED_DISPLAY_8x16(6,5*8,-3+0x30);//
					OLED_DISPLAY_8x16(6,6*8,lowtemp/10%10+0x30);
					OLED_DISPLAY_8x16(6,7*8,lowtemp%10+0x30);
					OLED_DISPLAY_16x16(6,4*16,16);//ÉãÊÏ¶È·ûºÅ
					lowtemp=-lowtemp;
				}
				BKP_WriteBackupRegister(BKP_DR2,7);//±¸ÓÃ¼Ä´æÆ÷ÀïÐ´Èë7
				MENU=71;
			}
			if(MENU==71&&INT_MARK!=0){
				if(INT_MARK==1){//ÏòÓÒÐý×ª£¬Êª¶ÈÖµ¼ÓÒ»
					humidity=humidity+1;
					INT_MARK=0;
					if(humidity>100)humidity=0;
					if(humidity<0)humidity=100; 
				}
				if(INT_MARK==2){//Ïò×óÐý×ª£¬Êª¶ÈÖµ¼õÒ»
					humidity=humidity-1;
					INT_MARK=0;
					if(humidity>100)humidity=0;
					if(humidity<0)humidity=100;
				}
				if(INT_MARK==3){//ÏòÓÒÐý×ª£¬½øÈë²Ëµ¥3
					INT_MARK=0;//Çå³þÖÐ¶Ï±êÖ¾Îª
					MENU=3;
					BKP_WriteBackupRegister(BKP_DR6,humidity);//Êª¶ÈÖµ´æ´¢ÔÚBKP_DR6¡£
				}
				INVERSE_OLED_DISPLAY_8x16(2,5*8,humidity/10%10+0x30);
				INVERSE_OLED_DISPLAY_8x16(2,6*8,humidity%10+0x30);
			}
			/*ÖÐ¶ÏºóÇÐ»»²Ëµ¥³ÌÐò*/
			if(MENU==11&&INT_MARK!=0){//²Ëµ¥Ò»ÇÐ»»²Ëµ¥³ÌÐò
				if(INT_MARK==1){//ÏòÓÒÐý×ª£¬½øÈë²Ëµ¥2
				MENU=2;
				INT_MARK=0; 
				}
				if(INT_MARK==2){//ÏòÓÒÐý×ª£¬½øÈë²Ëµ¥3
				MENU=3;
				INT_MARK=0;
				}
			}
			if(MENU==21&&INT_MARK!=0){//²Ëµ¥¶þÇÐ»»²Ëµ¥³ÌÐò
				if(INT_MARK==1){//ÏòÓÒÐý×ª£¬½øÈë²Ëµ¥3
					MENU=3;
					INT_MARK=0; 
				}
					if(INT_MARK==2){//ÏòÓÒÐý×ª£¬½øÈë²Ëµ¥1
					MENU=1;
					INT_MARK=0;
					}
			}

			if(MENU==31&&INT_MARK!=0){//²Ëµ¥ÈýÇÐ»»²Ëµ¥³ÌÐò
				if(INT_MARK==1){//ÏòÓÒÐý×ª£¬½øÈë²Ëµ¥1
					MENU=1;
					INT_MARK=0; 
				}
					if(INT_MARK==2){//ÏòÓÒÐý×ª£¬½øÈë²Ëµ¥2
					MENU=2;
					INT_MARK=0;
					}
			}
			if(MENU==31&&INT_MARK==3){
				MENU=4;
				INT_MARK=0;
			}
			/*ÖÐ¶ÏºóÇÐ»»²Ëµ¥³ÌÐò*/
			if(MENU==11&&INT_MARK!=0){//²Ëµ¥Ò»ÇÐ»»²Ëµ¥³ÌÐò
				if(INT_MARK==1){//ÏòÓÒÐý×ª£¬½øÈë²Ëµ¥2
				MENU=2;
				INT_MARK=0; 
				}
				if(INT_MARK==2){//ÏòÓÒÐý×ª£¬½øÈë²Ëµ¥3
				MENU=3;
				INT_MARK=0;
				}
			}
			if(MENU==21&&INT_MARK!=0){//²Ëµ¥¶þÇÐ»»²Ëµ¥³ÌÐò
				if(INT_MARK==1){//ÏòÓÒÐý×ª£¬½øÈë²Ëµ¥3
					MENU=3;
					INT_MARK=0; 
				}
					if(INT_MARK==2){//ÏòÓÒÐý×ª£¬½øÈë²Ëµ¥1
					MENU=1;
					INT_MARK=0;
					}
			}

			if(MENU==31&&INT_MARK!=0){//²Ëµ¥ÈýÇÐ»»²Ëµ¥³ÌÐò
				if(INT_MARK==1){//ÏòÓÒÐý×ª£¬½øÈë²Ëµ¥1
					MENU=1;
					INT_MARK=0; 
				}
					if(INT_MARK==2){//ÏòÓÒÐý×ª£¬½øÈë²Ëµ¥2
					MENU=2;
					INT_MARK=0;
					}
			}
		} 
	}


/*********************************************************************************************
 * ¶ÅÑó¹¤×÷ÊÒ www.DoYoung.net
 * ÑóÌÒµç×Ó www.DoYoung.net/YT 
*********************************************************************************************/
/*

¡¾±äÁ¿¶¨Òå¡¿
u32     a; //¶¨Òå32Î»ÎÞ·ûºÅ±äÁ¿a
u16     a; //¶¨Òå16Î»ÎÞ·ûºÅ±äÁ¿a
u8     a; //¶¨Òå8Î»ÎÞ·ûºÅ±äÁ¿a
vu32     a; //¶¨ÒåÒ×±äµÄ32Î»ÎÞ·ûºÅ±äÁ¿a
vu16     a; //¶¨ÒåÒ×±äµÄ 16Î»ÎÞ·ûºÅ±äÁ¿a
vu8     a; //¶¨ÒåÒ×±äµÄ 8Î»ÎÞ·ûºÅ±äÁ¿a
uc32     a; //¶¨ÒåÖ»¶ÁµÄ32Î»ÎÞ·ûºÅ±äÁ¿a
uc16     a; //¶¨ÒåÖ»¶Á µÄ16Î»ÎÞ·ûºÅ±äÁ¿a
uc8     a; //¶¨ÒåÖ»¶Á µÄ8Î»ÎÞ·ûºÅ±äÁ¿a

#define ONE  1   //ºê¶¨Òå

delay_us(1); //ÑÓÊ±1Î¢Ãë
delay_ms(1); //ÑÓÊ±1ºÁÃë
delay_s(1); //ÑÓÊ±1Ãë

GPIO_WriteBit(LEDPORT,LED1,(BitAction)(1)); //LED¿ØÖÆ

*/



