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
			3.½øÈë³ÌÐòÂíÉÏË¢ÐÂÎÂ¶ÈÊª¶ÈÊ±¼ä¡£
2019-4-18£º 1.¸ßÎÂÉèÖÃÁ¿µÈÓÚ100¶ÈÊ±ÏÔÊ¾³ÌÐò¡£
            2.¸Ä½øÉèÖÃ²Ëµ¥Ë¢ÐÂÑùÊ½¡£
			3.µÍÎÂ¸ßÎÂÁª¶¯ÉèÖÃ¡£
			4.²Ëµ¥1,2,3ÇÐ»»ÖÐ¶Ï´¦Àíº¯ÊýÓÅ»¯¡£
			3.ÐÞ¸Ä²Ëµ¥3µÄÄÚÈÝ¡£
2019¡ª4-24£º 1.±¸ÓÃ¼Ä´æÆ÷¶ÁÈ¡ÊýÖµÖ®ºó²»ÔÚ·¶Î§ÄÚÊÇ´¦Àí·½·¨¡£
            2.Êª¶ÈÉèÖÃÖµ·¶Î§¸ÄÎª20%µ½90%Ö®ÄÚ¡£
2019-4-25£º 1.¿ª»ú½çÃæ£¨¼ì²â´«¸ÐÆ÷³ÌÐò£©¡£
			2.¸ßµÍÎÂ¿ØÖÆLED1,¹âÕÕÁ¿¿ØÖÆLED2.
			3.¼ÓÈëÎ¢µ÷´Öµ÷¹âÕÕÖµ¡£´¥Ãþ°´¼üºÍÇÐ»»²Ëµ¥ÖµÁ½ÖÖ·½Ê½¡£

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
#include "touch_key.h"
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
	/*³õÊ¼»¯±äÁ¿³£Á¿*/
	u8 buffer[3];//ÎÂ¶ÈÖµ
	u8 b[2];//DHT11ÎÂÊª¶È´«¸ÐÆ÷´æ´¢Êý¾ÝµÄ×éÊý
	int MENU=1;//Ö÷²Ëµ¥²Ëµ¥ºÅ
	u16 Average_ADC1; //ADC1Æ½¾ùÖµ
	u16 Average_ADC2; //ADC2Æ½¾ùÖµ
	u16 Average_ADC3; //ADC3Æ½¾ùÖµ
	int a;//³ÌÐòFORÑ­»·²ÎÊý
	/*ÏµÍ³³õÊ¼»¯*/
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
	TOUCH_KEY_Init();//³õÊ¼»¯´¥Ãþ°´¼ü
	DHT11_Init();//³õÊ¼»¯DHT11
	delay_ms(1000);//DHT11³õÊ¼»¯ºó±ØÒªµÄÑÓÊ±£¨²»µÃÐ¡ÓÚ1Ãë£©
	/*±¸ÓÃ¼Ä´æÆ÷¶Á³öÊý¾Ý*/
	MENU = BKP_ReadBackupRegister(BKP_DR2);//¶ÁÈ¡BKPÖµ
		if(MENU<1||MENU>2)MENU=1; //ÅÐ¶ÏBKPµÄÖµ²»µÈÓÚ1,2Ê±ÉèÖÃÎª1
		hightemp=BKP_ReadBackupRegister(BKP_DR3);//¶ÁÈ¡BKP¸ßÎÂÉèÖÃÖµ
		if(hightemp<0||hightemp>50){//ÎÂ¶ÈÖµ²»ÔÚ0µ½50¶ÈÖ®ÄÚ£¬ÉèÖÃÎª50¶È
			hightemp=50;
		}
		lowtemp=BKP_ReadBackupRegister(BKP_DR4);//¶ÁÈ¡BKPµÍÎÂÎÂÉèÖÃÖµ
		if(lowtemp<0||lowtemp>50){//ÎÂ¶ÈÖµ²»ÔÚ0µ½50¶ÈÖ®ÄÚ£¬ÉèÖÃÎª0¶È
			lowtemp=0;
		}
	   hvADC=BKP_ReadBackupRegister(BKP_DR5);//¶ÁÈ¡BPK¹âÕÕÖµ
	   if(hvADC<0||hvADC>4096){//¹âÕÕÖµ²»ÔÚ0µ½4096Ö®ÄÚ£¬¹âÕÕÖµÉèÖÃÎª0
		   hvADC=0;
	   }
	   humidity=BKP_ReadBackupRegister(BKP_DR6);//¶ÁÈ¡Êª¶ÈÉèÖÃÖµ
	   if(humidity<20||humidity>90){//Èç¹ûÊª¶È²»ÔÚ20%µ½90%Ö®ÄÚ£¬Êª¶ÈÖµÉèÖÃÎª20%
		   humidity=20;
	   }
	   /*¿ª»ú½çÃæ*/
	 OLED_DISPLAY_CLEAR();//Çå³þOLDEÆÁÄ»
	 INVERSE_OLED_DISPLAY_8x16(0,0*8,0+0x30); //Êý×Ö·´ÏÔÊ¾1
	 INVERSE_OLED_DISPLAY_8x16(0,1*8,80+0x30); //ÏÔÊ¾°×Ãæ
	 INVERSE_OLED_DISPLAY_16x16(0,1*16,13);//ÏÔÊ¾°×Ãæ
	 INVERSE_OLED_DISPLAY_16x16(0,2*16,34);//¿ª»ú½çÃæ
	 INVERSE_OLED_DISPLAY_16x16(0,3*16,35);
	 INVERSE_OLED_DISPLAY_16x16(0,4*16,36);
	 INVERSE_OLED_DISPLAY_16x16(0,5*16,37);
	 INVERSE_OLED_DISPLAY_16x16(0,6*16,13);//ÏÔÊ¾°×Ãæ
	 INVERSE_OLED_DISPLAY_16x16(0,7*16,13);//ÏÔÊ¾°×Ãæ
	 DHT11_ReadData(b);//¶ÁÈ¡DTH11ÎÂÊª¶È´«¸ÐÆ÷
	 if(Dht11_Check()==0){//
		OLED_DISPLAY_8x16(2,0*8,20+0x30);//DHT11:
		OLED_DISPLAY_8x16(2,1*8,24+0x30);
		OLED_DISPLAY_8x16(2,2*8,36+0x30);
		OLED_DISPLAY_8x16(2,3*8,1+0x30);
		OLED_DISPLAY_8x16(2,4*8,1+0x30);
		OLED_DISPLAY_8x16(2,5*8,10+0x30);
		OLED_DISPLAY_16x16(2,3*16,38);//Õý³£
		OLED_DISPLAY_16x16(2,4*16,39);
		OLED_DISPLAY_16x16(2,5*16,41);
	 }else{
		OLED_DISPLAY_8x16(2,0*8,20+0x30);//DHT11:
		OLED_DISPLAY_8x16(2,1*8,24+0x30);
		OLED_DISPLAY_8x16(2,2*8,36+0x30);
		OLED_DISPLAY_8x16(2,3*8,1+0x30);
		OLED_DISPLAY_8x16(2,4*8,1+0x30);
		OLED_DISPLAY_8x16(2,5*8,10+0x30);
		OLED_DISPLAY_16x16(2,3*16,40);//yichang
		OLED_DISPLAY_16x16(2,4*16,39);
		OLED_DISPLAY_16x16(2,5*16,42);
	 }
	 LM75A_GetTemp(buffer);//¶ÁÈ¡ÎÂ¶ÈÖµ
	 if(0<=buffer[1]<=99){
		OLED_DISPLAY_8x16(4,0*8,28+0x30);//LM75A:
		OLED_DISPLAY_8x16(4,1*8,29+0x30);
		OLED_DISPLAY_8x16(4,2*8,7+0x30);
		OLED_DISPLAY_8x16(4,3*8,5+0x30);
		OLED_DISPLAY_8x16(4,4*8,17+0x30);
		OLED_DISPLAY_8x16(4,5*8,10+0x30);
		OLED_DISPLAY_16x16(4,3*16,38);//Õý³£
		OLED_DISPLAY_16x16(4,4*16,39);
		OLED_DISPLAY_16x16(4,5*16,41);
	 }else{
		OLED_DISPLAY_8x16(4,0*8,28+0x30);//LM75A:
		OLED_DISPLAY_8x16(4,1*8,29+0x30);
		OLED_DISPLAY_8x16(4,2*8,7+0x30);
		OLED_DISPLAY_8x16(4,3*8,5+0x30);
		OLED_DISPLAY_8x16(4,4*8,17+0x30);
		OLED_DISPLAY_8x16(4,5*8,10+0x30);
		OLED_DISPLAY_16x16(4,3*16,40);//Òì³£
		OLED_DISPLAY_16x16(4,4*16,39);
		OLED_DISPLAY_16x16(4,5*16,42);
	 }
	 delay_s(5); //ÑÓÊ±

	/*Ö÷Ñ­»·
	²Ëµ¥Ò»£ºÖ÷²Ëµ¥£¬ÏÔÊ¾µ±Ç°ÎÂ¶ÈÊª¶ÈÊ±¼ä£¬Ë¢ÐÂÊý¾Ý£¬×Ó²Ëµ¥12ÖÐ¶Ï·½Ê½ÇÐ»»²Ëµ¥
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
						/*Ë¢ÐÂÊ±¼ä*/
			OLED_DISPLAY_8x16(6,8*8,rhour/10+0x30);//Ê±¼äµÄÊ®Î»Êý
			OLED_DISPLAY_8x16(6,9*8,rhour%10+0x30);//Ê±¼äµÄ¸öÎ»Êý
			OLED_DISPLAY_8x16(6,10*8,10+0x30);//Ã°ºÅ
			OLED_DISPLAY_8x16(6,11*8,rmin/10+0x30);//·ÖÖÓµÄÊ®Î»Êý
			OLED_DISPLAY_8x16(6,12*8,rmin%10+0x30);//·ÖÖÓµÄ¸öÎ»Êý
			OLED_DISPLAY_8x16(6,13*8,10+0x30);//Ã°ºÅ
			OLED_DISPLAY_8x16(6,14*8,rsec/10+0x30);//ÃëµÄÊ®Î»Êý
			OLED_DISPLAY_8x16(6,15*8,rsec%10+0x30);//ÃëµÄ¸öÎ»Êý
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
					arr2[a]=ADC_DMA_IN[1];//µÚ¶þÂ·ADCÖµÐ´ÈëÊý×éarr2ÖÐ
					arr3[a]=ADC_DMA_IN[2];//µÚÈýÂ·ADCÖµÐ´ÈëÊý×éarr3ÖÐ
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
			INVERSE_OLED_DISPLAY_8x16(0,0*8,3+0x30); //Êý×Ö·´ÏÔÊ¾3
			INVERSE_OLED_DISPLAY_8x16(0,1*8,80+0x30); //ÏÔÊ¾°×Ãæ
			INVERSE_OLED_DISPLAY_16x16(0,1*16,1);//²Ëµ¥ÇÐ»»ÖÐÐÄ
			INVERSE_OLED_DISPLAY_16x16(0,2*16,2);
			INVERSE_OLED_DISPLAY_16x16(0,3*16,23);
			INVERSE_OLED_DISPLAY_16x16(0,4*16,24);
			INVERSE_OLED_DISPLAY_16x16(0,5*16,25);
			INVERSE_OLED_DISPLAY_16x16(0,6*16,26); //ÏÔÊ¾°×Ãæ
			INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
			OLED_DISPLAY_16x16(2,0*16,27);//ºº×ÖÏÔÊ¾     ÓÒ×ª
			OLED_DISPLAY_16x16(2,1*16,29);
			OLED_DISPLAY_8x16(2,4*8,10+0x30);//Ã°ºÅ
			OLED_DISPLAY_16x16(2,3*16,30);//ºº×ÖÏÔÊ¾     ½øÈë²Ëµ¥1
			OLED_DISPLAY_16x16(2,4*16,31);
			OLED_DISPLAY_16x16(2,5*16,1);
			OLED_DISPLAY_16x16(2,6*16,2);
			OLED_DISPLAY_8x16(2,15*8,1+0x30);

			OLED_DISPLAY_16x16(4,0*16,28);//ºº×ÖÏÔÊ¾     ÓÒ×ª
			OLED_DISPLAY_16x16(4,1*16,29);
			OLED_DISPLAY_8x16(4,4*8,10+0x30);//Ã°ºÅ
			OLED_DISPLAY_16x16(4,3*16,30);//ºº×ÖÏÔÊ¾     ½øÈë²Ëµ¥1
			OLED_DISPLAY_16x16(4,4*16,31);
			OLED_DISPLAY_16x16(4,5*16,1);
			OLED_DISPLAY_16x16(4,6*16,2);
			OLED_DISPLAY_8x16(4,15*8,2+0x30);

			OLED_DISPLAY_16x16(6,0*16,32);//ºº×ÖÏÔÊ¾     È·¶¨
			OLED_DISPLAY_16x16(6,1*16,33);
			OLED_DISPLAY_8x16(6,4*8,10+0x30);//Ã°ºÅ
			OLED_DISPLAY_16x16(6,3*16,6);//ºº×ÖÏÔÊ¾     ÉèÖÃ²Ëµ¥
			OLED_DISPLAY_16x16(6,4*16,7);
			OLED_DISPLAY_16x16(6,5*16,1);
			OLED_DISPLAY_16x16(6,6*16,2);
			MENU=31;//×Ô¶¯ÌøÈë²Ëµ¥3
			BKP_WriteBackupRegister(BKP_DR2, 1);//±¸ÓÃ¼Ä´æÆ÷ÀïÐ´Èë3
			}
			if(MENU==31){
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
					INVERSE_OLED_DISPLAY_8x16(2,5*8,80+0x30);//
					INVERSE_OLED_DISPLAY_8x16(2,6*8,hightemp/10%10+0x30);
					INVERSE_OLED_DISPLAY_8x16(2,7*8,hightemp%10+0x30);
					INVERSE_OLED_DISPLAY_16x16(2,4*16,16);//ÉãÊÏ¶È·ûºÅ
					INVERSE_OLED_DISPLAY_16x16(2,5*16,13);//ÏÔÊ¾¿Õ°×
					INVERSE_OLED_DISPLAY_16x16(2,6*16,13);
					INVERSE_OLED_DISPLAY_16x16(2,7*16,13);
					OLED_DISPLAY_16x16(4,0*16,22);//ºº×ÖÏÔÊ¾     µÍÎÂ
					OLED_DISPLAY_16x16(4,1*16,3);
					OLED_DISPLAY_8x16(4,4*8,10+0x30);//Ã°ºÅ
					OLED_DISPLAY_8x16(4,5*8,80+0x30);//¿Õ°×
					OLED_DISPLAY_8x16(4,6*8,lowtemp/10%10+0x30);//ÎÂ¶ÈÊ®Î»Êý
					OLED_DISPLAY_8x16(4,7*8,lowtemp%10+0x30);//ÎÂ¶È¸öÎ»Êý
					OLED_DISPLAY_16x16(4,4*16,16);//ÉãÊÏ¶È·û
					OLED_DISPLAY_16x16(6,0*16,8);//ºº×ÖÏÔÊ¾  ¹âÕÕ
					OLED_DISPLAY_16x16(6,1*16,9);
					OLED_DISPLAY_8x16(6,4*8,10+0x30); //Ã°ºÅ
					OLED_DISPLAY_8x16(6,5*8,hvADC/1000+0x30);//¹âÕÕÁ¿
					OLED_DISPLAY_8x16(6,6*8,hvADC/100%10+0x30);
					OLED_DISPLAY_8x16(6,7*8,hvADC/10%10+0x30);
					OLED_DISPLAY_8x16(6,8*8,hvADC%10+0x30);
					MENU=41;
			}
			if(MENU==41&&INT_MARK!=0){
				if(INT_MARK==1){//ÏòÓÒÐý×ª£¬¸ßÎÂÎÂ¶È¼ÓÒ»
					hightemp=hightemp+1;
					INT_MARK=0;//Ïû³ýÖÐ¶Ï±êÖ¾Î»
					if(hightemp>50)hightemp=lowtemp;//ÎÂ¶È´óÓÚ100¶È£¬ÎÂ¶ÈÌøµ½µÍÎÂ
				}
				if(INT_MARK==2){//ÏòÓÒÐý×ª£¬¸ßÎÂÎÂ¶È¼õÒ»
					hightemp=hightemp-1;
					INT_MARK=0;//Ïû³ýÖÐ¶Ï±êÖ¾Î»
					if(hightemp<lowtemp)hightemp=50;//ÎÂ¶ÈµÍÓÚµÍÎÂ¶È£¬ÎÂ¶ÈÌøµ½50¶È
				}
				if(INT_MARK==3){//ÏòÓÒÐý×ª£¬½øÈë²Ëµ¥5
					INT_MARK=0;//Ïû³ýÖÐ¶Ï±êÖ¾Î»
					MENU=5;
					BKP_WriteBackupRegister(BKP_DR3,hightemp);//¸ßÎÂÖµ´æ´¢ÔÚ±¸·Ý¼Ä´æÆ÷Àï
				}
				INVERSE_OLED_DISPLAY_8x16(2,5*8,80+0x30);
				INVERSE_OLED_DISPLAY_8x16(2,6*8,hightemp/10%10+0x30);//ÏÔÊ¾¸ßÎÂÊ®Î»
				INVERSE_OLED_DISPLAY_8x16(2,7*8,hightemp%10+0x30);//ÏÔÊ¾¸ßÎÂ¸öÎ»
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
				OLED_DISPLAY_16x16(2,0*16,21);//ºº×ÖÏÔÊ¾     ¸ßÎÂ
				OLED_DISPLAY_16x16(2,1*16,3);
				OLED_DISPLAY_8x16(2,4*8,10+0x30);//Ã°ºÅ
				OLED_DISPLAY_8x16(2,5*8,80+0x30);//
				OLED_DISPLAY_8x16(2,6*8,hightemp/10%10+0x30);
				OLED_DISPLAY_8x16(2,7*8,hightemp%10+0x30);
				OLED_DISPLAY_16x16(2,4*16,16);//ÉãÊÏ¶È·ûºÅ
				INVERSE_OLED_DISPLAY_16x16(4,0*16,22);//ºº×ÖÏÔÊ¾     µÍÎÂ
				INVERSE_OLED_DISPLAY_16x16(4,1*16,3);
				INVERSE_OLED_DISPLAY_8x16(4,4*8,10+0x30);//Ã°ºÅ
				INVERSE_OLED_DISPLAY_8x16(4,5*8,80+0x30);//¿Õ°×
				INVERSE_OLED_DISPLAY_8x16(4,6*8,lowtemp/10%10+0x30);//ÎÂ¶ÈÊ®Î»Êý
				INVERSE_OLED_DISPLAY_8x16(4,7*8,lowtemp%10+0x30);//ÎÂ¶È¸öÎ»Êý
				INVERSE_OLED_DISPLAY_16x16(4,4*16,16);//ÉãÊÏ¶È·ûºÅ
				INVERSE_OLED_DISPLAY_16x16(4,5*16,13);//ÏÔÊ¾¿Õ°×
				INVERSE_OLED_DISPLAY_16x16(4,6*16,13);
				INVERSE_OLED_DISPLAY_16x16(4,7*16,13);	
				OLED_DISPLAY_16x16(6,0*16,8);//ºº×ÖÏÔÊ¾  ¹âÕÕ
				OLED_DISPLAY_16x16(6,1*16,9);
				OLED_DISPLAY_8x16(6,4*8,10+0x30); //Ã°ºÅ
				OLED_DISPLAY_8x16(6,5*8,hvADC/1000+0x30);//¹âÕÕÁ¿
				OLED_DISPLAY_8x16(6,6*8,hvADC/100%10+0x30);
				OLED_DISPLAY_8x16(6,7*8,hvADC/10%10+0x30);
				OLED_DISPLAY_8x16(6,8*8,hvADC%10+0x30);
				MENU=51;
			}
			if(MENU==51&&INT_MARK!=0){
				if(INT_MARK==1){//ÏòÓÒÐý×ª£¬µÍÎÂÎÂ¶È¼ÓÒ»
						lowtemp=lowtemp+1;
						INT_MARK=0;
						if(lowtemp>hightemp)lowtemp=0;//ÎÂ¶È¸ßÓÚ¸ßÎÂ£¬µÍÎÂÉèÖÃÎª0¶È 
					}
				if(INT_MARK==2){//Ïò×óÐý×ª£¬µÍÎÂÎÂ¶È¼õÒ»
					lowtemp=lowtemp-1;
					INT_MARK=0;
					if(lowtemp<0)lowtemp=hightemp;//µÍÎÂµÍÓÚ0¶È£¬µÍÎÂÉèÖÃÎª¸ßÎÂ
				}
				if(INT_MARK==3){//°´ÏÂÈ·ÈÏ¼ü³ÌÐò½øÈë²Ëµ¥6.
					INT_MARK=0;
					BKP_WriteBackupRegister(BKP_DR4,lowtemp);//¸ßÎÂÖµ´æ´¢ÔÚBKP_DR3¼Ä´æÆ÷
					MENU=6;
				}
				INVERSE_OLED_DISPLAY_8x16(4,5*8,80+0x30);
				INVERSE_OLED_DISPLAY_8x16(4,6*8,lowtemp/10%10+0x30);
				INVERSE_OLED_DISPLAY_8x16(4,7*8,lowtemp%10+0x30);
			}
			if(MENU==6){//¹âÕÕÉèÖÃ²Ëµ¥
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
				OLED_DISPLAY_16x16(2,0*16,21);//ºº×ÖÏÔÊ¾     ¸ßÎÂ
				OLED_DISPLAY_16x16(2,1*16,3);
				OLED_DISPLAY_8x16(2,4*8,10+0x30);
				OLED_DISPLAY_8x16(2,5*8,80+0x30);//
				OLED_DISPLAY_8x16(2,6*8,hightemp/10%10+0x30);
				OLED_DISPLAY_8x16(2,7*8,hightemp%10+0x30);
				OLED_DISPLAY_16x16(2,4*16,16);//ÉãÊÏ¶È·ûºÅ
				OLED_DISPLAY_16x16(4,0*16,22);//ºº×ÖÏÔÊ¾     µÍÎÂ
				OLED_DISPLAY_16x16(4,1*16,3);
				OLED_DISPLAY_8x16(4,4*8,10+0x30);//Ã°ºÅ
				OLED_DISPLAY_8x16(4,5*8,80+0x30);//¿Õ°×
				OLED_DISPLAY_8x16(4,6*8,lowtemp/10%10+0x30);//ÎÂ¶ÈÊ®Î»Êý
				OLED_DISPLAY_8x16(4,7*8,lowtemp%10+0x30);//ÎÂ¶È¸öÎ»Êý
				OLED_DISPLAY_16x16(4,4*16,16);//ÉãÊÏ¶È·ûºÅ
				INVERSE_OLED_DISPLAY_16x16(6,0*16,8);//ºº×ÖÏÔÊ¾  ¹âÕÕ
				INVERSE_OLED_DISPLAY_16x16(6,1*16,9);
				INVERSE_OLED_DISPLAY_8x16(6,4*8,10+0x30); //Ã°ºÅ
				INVERSE_OLED_DISPLAY_8x16(6,5*8,hvADC/1000+0x30);//¹âÕÕÁ¿
				INVERSE_OLED_DISPLAY_8x16(6,6*8,hvADC/100%10+0x30);
				INVERSE_OLED_DISPLAY_8x16(6,7*8,hvADC/10%10+0x30);
				INVERSE_OLED_DISPLAY_8x16(6,8*8,hvADC%10+0x30);
				INVERSE_OLED_DISPLAY_8x16(6,9*8,80+0x30);
				INVERSE_OLED_DISPLAY_16x16(6,5*16,13);//ÏÔÊ¾¿Õ°×
				INVERSE_OLED_DISPLAY_16x16(6,6*16,13);
				INVERSE_OLED_DISPLAY_16x16(6,7*16,13);
				MENU=61;
				}
			if(MENU==61){
				if(INT_MARK==1){//ÏòÓÒÐý×ª,¹âÕÕÖµ¼ÓÒ»
					hvADC=hvADC+1;
					INT_MARK=0;
					if(hvADC>4096)hvADC=0;//¹âÕÕÉèÖÃÖµ´óÓÚ4096£¬ÉèÖÃÎª0 
				}
				if(INT_MARK==2){//Ïò×ó×ªÐý×ª£¬¹âÕÕÖµ¼õÒ»
					hvADC=hvADC-1;
					INT_MARK=0;
					if(hvADC<0)hvADC=4096;//¹âÕÕÉèÖÃÖµÐ¡ÓÚ0£¬ÉèÖÃÎª4096
				}
				if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A)){//´¥Ãþ°´¼üA°´ÏÂ
					hvADC=hvADC+100;//¹âÕÕÉèÖÃÖµ¼Ó100£»
					while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_A));//µÈ´ý°´¼ü·ÅÏÂ
					if(hvADC>4096)hvADC=0;//¹âÕÕÉèÖÃÖµ´óÓÚ4096£¬ÉèÖÃÎª0
				}
				if(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B)){//´¥Ãþ°´¼ü°´ÏÂB
					hvADC=hvADC-100; //¹âÕÕÉèÖÃÖµ¼õ100
					while(!GPIO_ReadInputDataBit(TOUCH_KEYPORT,TOUCH_KEY_B));//µÈ´ý°´¼ü·ÅÏÂ
					if(hvADC<0)hvADC=4096;//¹âÕÕÉèÖÃÖµÐ¡ÓÚ0£¬ÉèÖÃÎª4096
				}
				if(INT_MARK==3){//°´ÏÂÈ·ÈÏ¼ü½øÈë²Ëµ¥7£¬²¢¹âÕÕÖµ·ÅÈëBKP_DR5±¸ÓÃ¼Ä´æÆ÷
					INT_MARK=0;//Çå³þÖÐ¶Ï±êÖ¾Î»
					BKP_WriteBackupRegister(BKP_DR5,hvADC);
					MENU=62;
				}
				INVERSE_OLED_DISPLAY_8x16(6,5*8,hvADC/1000+0x30);//Ë¢ÐÂ¹âÕÕÁ¿£¬Ç§Î»Êý
				INVERSE_OLED_DISPLAY_8x16(6,6*8,hvADC/100%10+0x30);//Ë¢ÐÂ¹âÕÕÁ¿£¬°ÙÎ»Êý
				INVERSE_OLED_DISPLAY_8x16(6,7*8,hvADC/10%10+0x30);//Ë¢ÐÂ¹âÕÕÁ¿£¬Ê®Î»Êý
				INVERSE_OLED_DISPLAY_8x16(6,8*8,hvADC%10+0x30);//Ë¢ÐÂ¹âÕÕÁ¿£¬¸öÎ»Êý
			}
		   	if(MENU==62&&INT_MARK!=0){
				if(INT_MARK==1){//ÏòÓÒÐý×ª,¹âÕÕÖµ¼Ó100
					hvADC=hvADC+100;
					INT_MARK=0;//Çå³þÖÐ¶Ï±êÖ¾Î»
					if(hvADC>4096)hvADC=0;//¹âÕÕÉèÖÃÖµ´óÓÚ4096£¬ÉèÖÃÎª0
				}
				if(INT_MARK==2){//Ïò×ó×ªÐý×ª£¬¹âÕÕÖµ¼õ100
					hvADC=hvADC-100;
					INT_MARK=0;//Çå³þÖÐ¶Ï±êÖ¾Î»
					if(hvADC<0)hvADC=4096;//¹âÕÕÉèÖÃÖµÐ¡ÓÚ0£¬ÉèÖÃÎª4096
				}
				if(INT_MARK==3){//°´ÏÂÈ·ÈÏ¼ü½øÈë²Ëµ¥7£¬²¢¹âÕÕÖµ·ÅÈëBKP_DR5±¸ÓÃ¼Ä´æÆ÷
					INT_MARK=0;//Çå³þÖÐ¶Ï±êÖ¾Î»
					BKP_WriteBackupRegister(BKP_DR5,hvADC);//¹âÕÕÉèÖÃÖµ´æ´¢ÔÚ±¸·Ý¼Ä´æÆ÷ÖÐ
					MENU=7;
				}
				INVERSE_OLED_DISPLAY_8x16(6,5*8,hvADC/1000+0x30);//Ë¢ÐÂ¹âÕÕÁ¿£¬Ç§Î»Êý
				INVERSE_OLED_DISPLAY_8x16(6,6*8,hvADC/100%10+0x30);//Ë¢ÐÂ¹âÕÕÁ¿£¬°ÙÎ»Êý
				INVERSE_OLED_DISPLAY_8x16(6,7*8,hvADC/10%10+0x30);//Ë¢ÐÂ¹âÕÕÁ¿£¬Ê®Î»Êý
				INVERSE_OLED_DISPLAY_8x16(6,8*8,hvADC%10+0x30);//Ë¢ÐÂ¹âÕÕÁ¿£¬¸öÎ»Êý
			}
			if(MENU==7){
				OLED_DISPLAY_CLEAR();///Çå³þOLDEÆÁÄ»
				INVERSE_OLED_DISPLAY_8x16(0,0*8,3+0x30); //Êý×Ö·´ÏÔÊ¾3
				INVERSE_OLED_DISPLAY_8x16(0,1*8,-3+0x30); //·´ÏÔÊ¾¡ª¡ª
				INVERSE_OLED_DISPLAY_8x16(0,2*8,4+0x30); //Êý×Ö·´ÏÔÊ¾4
				INVERSE_OLED_DISPLAY_8x16(0,3*8,80+0x30); //¿Õ°×
				INVERSE_OLED_DISPLAY_8x16(0,4*8,80+0x30); //
				INVERSE_OLED_DISPLAY_16x16(0,2*16,5);//ºº×ÖÏÔÊ¾  Êª¶ÈÉèÖÃ
				INVERSE_OLED_DISPLAY_16x16(0,3*16,4);
				INVERSE_OLED_DISPLAY_16x16(0,4*16,6);
				INVERSE_OLED_DISPLAY_16x16(0,5*16,7);
				INVERSE_OLED_DISPLAY_16x16(0,6*16,13); //ÏÔÊ¾°×Ãæ
				INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
				OLED_DISPLAY_16x16(2,0*16,22);//ºº×ÖÏÔÊ¾     µÍÎÂ
				OLED_DISPLAY_16x16(2,1*16,3);
				OLED_DISPLAY_8x16(2,4*8,10+0x30);//Ã°ºÅ
				OLED_DISPLAY_8x16(2,5*8,80+0x30);//¿Õ°×
				OLED_DISPLAY_8x16(2,6*8,lowtemp/10%10+0x30);//ÎÂ¶ÈÊ®Î»Êý
				OLED_DISPLAY_8x16(2,7*8,lowtemp%10+0x30);//ÎÂ¶È¸öÎ»Êý
				OLED_DISPLAY_16x16(2,4*16,16);//ÉãÊÏ¶È·ûºÅ
				OLED_DISPLAY_8x16(2,6*8,lowtemp/10%10+0x30);
				OLED_DISPLAY_8x16(2,7*8,lowtemp%10+0x30);
				OLED_DISPLAY_16x16(2,4*16,16);//ÉãÊÏ¶È·ûºÅ
				OLED_DISPLAY_16x16(4,0*16,8);//ºº×ÖÏÔÊ¾  ¹âÕÕ
				OLED_DISPLAY_16x16(4,1*16,9);
				OLED_DISPLAY_8x16(4,4*8,10+0x30); 
				OLED_DISPLAY_8x16(4,5*8,hvADC/1000+0x30);//Ë¢ÐÂ¹âÕÕÁ¿
				OLED_DISPLAY_8x16(4,6*8,hvADC/100%10+0x30);
				OLED_DISPLAY_8x16(4,7*8,hvADC/10%10+0x30);
				OLED_DISPLAY_8x16(4,8*8,hvADC%10+0x30);
				INVERSE_OLED_DISPLAY_8x16(6,5*8,humidity/10%10+0x30);
				INVERSE_OLED_DISPLAY_8x16(6,6*8,humidity%10+0x30);
				INVERSE_OLED_DISPLAY_8x16(6,7*8,-11+0x30);
				INVERSE_OLED_DISPLAY_8x16(6,8*8,80+0x30);
				INVERSE_OLED_DISPLAY_8x16(6,9*8,80+0x30);//ÏÔÊ¾°×Ãæ
				INVERSE_OLED_DISPLAY_16x16(6,5*16,13);
				INVERSE_OLED_DISPLAY_16x16(6,6*16,13); //ÏÔÊ¾°×Ãæ
				INVERSE_OLED_DISPLAY_16x16(6,7*16,13);
				INVERSE_OLED_DISPLAY_16x16(6,0*16,5);//ºº×ÖÏÔÊ¾     µÍÎÂ
				INVERSE_OLED_DISPLAY_16x16(6,1*16,4);
				INVERSE_OLED_DISPLAY_8x16(6,4*8,10+0x30);//Ã°ºÅ
				MENU=71;
			}
			if(MENU==71&&INT_MARK!=0){
				if(INT_MARK==1){//ÏòÓÒÐý×ª£¬Êª¶ÈÖµ¼ÓÒ»
					humidity=humidity+1;
					INT_MARK=0;//Çå³þÖÐ¶Ï±êÖ¾Î»
					if(humidity>90)humidity=20;//Èç¹ûÊª¶È´óÓÚ90%£¬ÊýÖµ±äÎª0.
				}
				if(INT_MARK==2){//Ïò×óÐý×ª£¬Êª¶ÈÖµ¼õÒ»
					humidity=humidity-1;
					INT_MARK=0;//Çå³þÖÐ¶Ï±êÖ¾Î»
					if(humidity<20)humidity=90;//Èç¹ûÊª¶ÈÖµÐ¡ÓÚ20%£¬ÊýÖµ±äÎª90.
				}
				if(INT_MARK==3){//È·¶¨£¬½øÈë²Ëµ¥3
					INT_MARK=0;//Çå³þÖÐ¶Ï±êÖ¾Îª
					MENU=3;
					BKP_WriteBackupRegister(BKP_DR6,humidity);//Êª¶ÈÖµ´æ´¢ÔÚBKP_DR6¡£
				}
				INVERSE_OLED_DISPLAY_8x16(6,5*8,humidity/10%10+0x30);//ÏÔÊ¾Êª¶ÈÊ®Î»Êý
				INVERSE_OLED_DISPLAY_8x16(6,6*8,humidity%10+0x30);//ÏÔÊ¾Êª¶È¸öÎ»Êý
			}
			/*ÖÐ¶ÏºóÇÐ»»²Ëµ¥³ÌÐò*/
			if((MENU==11||MENU==21||MENU==31)&&INT_MARK!=0){//²Ëµ¥Ò»ÇÐ»»²Ëµ¥³ÌÐò
				if(INT_MARK==1){//ÏòÓÒÐý×ª£¬½øÈë²Ëµ¥2
					MENU=(MENU+10)/10;
					INT_MARK=0; 
				}
				if(MENU==4){
					MENU=1;
					INT_MARK=0;
				}
				if(INT_MARK==2&&MENU!=11){//ÏòÓÒÐý×ª£¬½øÈë²Ëµ¥3
					MENU=(MENU+10)/10;
					MENU=MENU-2;
					INT_MARK=0;
				}
				if(INT_MARK==2&&MENU==11){//µ¥¶À´¦Àí²Ëµ¥1ÇÐ»»µ½²Ëµ¥3³ÌÐò
                    MENU=3;
					INT_MARK=0;
				}
				if(INT_MARK==3&&MENU==31){//²Ëµ¥31ÖÐ°´È·ÈÏ¼ü½øÈë²Ëµ¥4
					MENU=4;
					INT_MARK=0;
				}
			}
			/*ÎÂ¶È¿ØÖÆ²¿·Ö*/
			if(MENU==11){
	            if(lowtemp>b[1])GPIO_WriteBit(LEDPORT,LED1,(BitAction)(1)); //LED1½Ó¿ÚÊä³ö¸ßµçÆ½1
				if(hightemp<b[1])GPIO_WriteBit(LEDPORT,LED1,(BitAction)(0));//LED1½Ó¿ÚÊä³öµÍµçÆ½0
			}
			/*¹âÕÕ¿ØÖÆ²¿·Ö*/
			if(MENU==21){
				if(MM==1){
					if(hvADC<=Average_ADC2-10)MM=0;GPIO_WriteBit(LEDPORT,LED2,(BitAction)(1));//LED2½Ó¿ÚÊä³ö¸ßµçÆ½1
				}else{
					if(hvADC<=Average_ADC2)MM=0;GPIO_WriteBit(LEDPORT,LED2,(BitAction)(1));//LED2½Ó¿ÚÊä³ö¸ßµçÆ½1
				}
				
					if(hvADC>Average_ADC2)MM=1;GPIO_WriteBit(LEDPORT,LED2,(BitAction)(0));//LED2½Ó¿ÚÊä³ö¸ßµçÆ½0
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



