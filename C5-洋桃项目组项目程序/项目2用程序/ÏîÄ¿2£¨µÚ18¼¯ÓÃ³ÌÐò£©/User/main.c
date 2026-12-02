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
2019-4-29£º 1.´«¸ÐÆ÷³öÏÖÒì³£Ê±·äÃùÆ÷ÏìÆðÀ´£¬²¢²»½øÈëÆäËû²Ëµ¥¡£
            2.ÅÐ¶ÏÒì³£Ê±½éÈëÅÐ¶Ï·¶Î§£¬ÅÐ¶ÏDHT11ÓëLM75AÖ®¼äµÄÎÂ¶ÈÖ®²î³¬¹ý2¶È£¬ÅÐ¶ÏÎªÒì³£
			3.ÔÚ²Ëµ¥11ºÍ21µ±ÖÐ¶¼Ë¢ÐÂDHT11ºÍLM75AµÄÊý¾Ý¡£
2019-4-30£º 1.É¾³ýÔ­À´µÄ²Ëµ¥3£¬¼ÓÈëÉèÖÃÁ¿Ñ¡Ïî²Ëµ¥¡£
            2.²Ëµ¥11£¬21Ê±°´ÏÂÈ·ÈÏ¼üÖ±½Ó½øÈëÉèÖÃ²Ëµ¥¡£
2019-5-1£º  1.ÈÎºÎ²Ëµ¥ÀïË¢ÐÂRTC£¬DHT11Êý¾Ý¡£
            2.ÓÃU8ÀàÐÍµÄÊý¾ÝÉèÖÃ0-30·¶Î§ÄÚµÄÊý¾Ý¡£
			3.Í¨¹ý¼ìÑé±¸·Ý¼Ä´æÆ÷±êÖ¾Î»Êý¾ÝÅÐ¶ÏÐÂ¾É¡£
			4.Î¢µ÷ºÍ´Öµ÷ÇÐ»»ÓëÍË³ö³ÌÐò¡£
2019-5-8:   1.Ë¢ÐÂDHT11µÄ·½Ê½Îª¶¨Ê±Æ÷»òRTC·½Ê½¡£
            2.¼ÌµçÆ÷¿ØÖÆµÆ¡£
			3.¼ÌµçÆ÷ÓëDHT11ÐÎ³ÉÒ»¸ö·´À¡¿ØÖÆ¡£
			4.Êµ¼ÊÎÂ¶È´óÓÚ¸ßÎÂµÄ2¶È£¬·äÃùÆ÷ÏìÆðÀ´¡£
2019-5-11   1.Ìí¼ÓMY1690¹¤³Ì£¬²¢ÔÚUSART.HÎÄ¼þÀï¿ªÆôUSART3£¬ÎªÓïÒô²¥±¨×ö×¼±¸.
            2.½â¾öDHT11ÔÚË¢ÐÂÎÊÌâÉÏÍ¬¸öÒ»ÃëÄÚË¢ÐÂÖØ¸´µÄÎÊÌâ¡£
2019-5-12   1.USART.HÎÄ¼þÀïÐ´Èë´®¿Ú3ÖÐ¶Ï·þÎñº¯Êý¡£
2019-5-13   1.Ð´ÈëÓïÒô²¥±¨¹¦ÄÜ£¬¸Ä½øË¢ÐÂDTH11³ÌÐò¡£
            2.½øÈë²Ëµ¥Ê±ÓïÒô²¥±¨´Ë²Ëµ¥µÄÖ÷Òª¹¦ÄÜ¡£
2019-5-14   1.ÒôÁ¿ÉèÖÃ²Ëµ¥ÀïÉèÖÃµÄÒôÁ¿Öµ¿ÉÒÔÉèÖÃMP3µÄÉùÒô´óÐ¡¡£
            2.Ö÷²Ëµ¥Àï²¥±¨µ±Ç°Ê±¼äÎÂ¶ÈÊª¶È
			3.½øÈëMP3Ä£Ê½£¬ÓÃÓïÒô²¥±¨Ä£Ê½µÄº¬Òå¡£
			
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
#include "buzzer.h"
#include "MY1690.h"
#include "relay.h"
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
int mp3mode;
u8 jmark;
u8 voice;//ÒôÁ¿ÉèÖÃÁ¿
u8 timemark;//¶¨Ê±Æ÷±êÖ¾Î»
u8 relaymark=1;//¼ÌµçÆ÷±êÖ¾Î»
u32 humiditymark=1;//ÎÂÊª¶È´«¸ÐÆ÷±êÖ¾Î»
u8 mp3mark=1;//ÓïÒô²¥±¨±êÖ¾Î»

	int main (void){//Ö÷³ÌÐò
	/*³õÊ¼»¯±äÁ¿³£Á¿*/
	u8 buffer[3];//ÎÂ¶ÈÖµ
	u8 b[2];//DHT11ÎÂÊª¶È´«¸ÐÆ÷´æ´¢Êý¾ÝµÄ×éÊý
	int MENU=0;//Ö÷²Ëµ¥²Ëµ¥ºÅ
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
	BUZZER_Init();
	delay_ms(1000); //ÑÓÊ±
	TOUCH_KEY_Init();//³õÊ¼»¯´¥Ãþ°´¼ü
	MY1690_Init();//³õÊ¼»¯MY1690
	DHT11_Init();//³õÊ¼»¯DHT11
	delay_ms(1000);//DHT11³õÊ¼»¯ºó±ØÒªµÄÑÓÊ±£¨²»µÃÐ¡ÓÚ1Ãë£©
	/*±¸ÓÃ¼Ä´æÆ÷¶Á³öÊý¾Ý*/
	MENU = BKP_ReadBackupRegister(BKP_DR8);//¶ÁÈ¡BKPÖµ
	if(MENU==5){//Èç¹ûÖ®Ç°ÓÃ¹ýµÄµ¥Æ¬»ú£¬°´BKP´æ´¢µÄÊý¾Ý³õÊ¼»¯ÉèÖÃÁ¿¡£
		MENU=BKP_ReadBackupRegister(BKP_DR2); //ÅÐ¶ÏBKPµÄÖµ²»µÈÓÚ1,2Ê±ÉèÖÃÎª1
		hightemp=BKP_ReadBackupRegister(BKP_DR3);//¶ÁÈ¡BKP¸ßÎÂÉèÖÃÖµ
		lowtemp=BKP_ReadBackupRegister(BKP_DR4);//¶ÁÈ¡BKPµÍÎÂÎÂÉèÖÃÖµ
		hvADC=BKP_ReadBackupRegister(BKP_DR5);//¶ÁÈ¡BPK¹âÕÕÖµ
		humidity=BKP_ReadBackupRegister(BKP_DR6);//¶ÁÈ¡Êª¶ÈÉèÖÃÖµ
		voice=BKP_ReadBackupRegister(BKP_DR7);//¶ÁÈ¡ÒôÁ¿Öµ
		mp3mode=BKP_ReadBackupRegister(BKP_DR9);//¶ÁÈ¡MP3Ä£Ê½Öµ

	}else{//Èç¹ûÐÂµÄµ¥Æ¬»úÄ¬ÈÏÖµ³õÊ¼»¯¡£
		MENU=1;//²Ëµ¥ÖµÉèÖÃÎªÒ»
		hightemp=50;//¸ßÎÂÖµÉèÖÃÎª50
		lowtemp=0;//µÍÎÂÖµÉèÖÃÎª0
		hvADC=0;//¹âÕÕÉèÖÃÎª0
		humidity=20;//Êª¶ÈÖµÉèÖÃÎª20
		voice=0;//ÉùÒôÁ¿ÉèÖÃÎª0
		mp3mode=1;
		BKP_WriteBackupRegister(BKP_DR8, 5);//±¸ÓÃ¼Ä´æÆ÷ÀïÐ´Èë5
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
	 if(Dht11_Check()==0&&b[1]>=20&&b[1]<=50&&b[0]>=5&&b[0]<=90){//ÅÐ¶ÏDHT11Í¨ÐÅÊÇ·ñÕý³££¬ÎÂ¶ÈºÍÊª¶ÈµÄ·¶Î§ÊÇ·ñÕý³£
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
		OLED_DISPLAY_16x16(4,0*16,47);//´«¸ÐÆ÷Òì³££¡£¡£¡
		OLED_DISPLAY_16x16(4,1*16,48);
		OLED_DISPLAY_16x16(4,2*16,49);
		OLED_DISPLAY_16x16(4,3*16,40);
		OLED_DISPLAY_16x16(4,4*16,39);
		OLED_DISPLAY_8x16(4,11*8,-15+0x30);
		OLED_DISPLAY_8x16(4,12*8,-15+0x30);
		OLED_DISPLAY_8x16(4,13*8,-15+0x30);
		while(Dht11_Check()==1){
			BUZZER_BEEP1();//·äÃùÆ÷Ïì
			delay_ms(500); //ÑÓÊ±
		}
	 }
//	 LM75A_GetTemp(buffer);//¶ÁÈ¡ÎÂ¶ÈÖµ
//	 if(buffer[1]-b[1]<2&&b[1]-buffer[1]<2){//ÓëDHT11´«¸ÐÆ÷ÎÂ¶ÈÖµÏà²î²»³¬¹ý2¶È¡£
//			OLED_DISPLAY_8x16(4,0*8,28+0x30);//LM75A:
//			OLED_DISPLAY_8x16(4,1*8,29+0x30);
//			OLED_DISPLAY_8x16(4,2*8,7+0x30);
//			OLED_DISPLAY_8x16(4,3*8,5+0x30);
//			OLED_DISPLAY_8x16(4,4*8,17+0x30);
//			OLED_DISPLAY_8x16(4,5*8,10+0x30);
//			OLED_DISPLAY_16x16(4,3*16,38);//Õý³£
//			OLED_DISPLAY_16x16(4,4*16,39);
//			OLED_DISPLAY_16x16(4,5*16,41);
//	 }else{
//		OLED_DISPLAY_16x16(4,0*16,47);//´«¸ÐÆ÷Òì³££¡£¡£¡
//		OLED_DISPLAY_16x16(4,1*16,48);
//		OLED_DISPLAY_16x16(4,2*16,49);
//		OLED_DISPLAY_16x16(4,3*16,40);
//		OLED_DISPLAY_16x16(4,4*16,39);
//		OLED_DISPLAY_8x16(4,11*8,-15+0x30);
//		OLED_DISPLAY_8x16(4,12*8,-15+0x30);
//		OLED_DISPLAY_8x16(4,13*8,-15+0x30);
//		while(!(buffer[1]-b[1]<2&&b[1]-buffer[1]<2)){//Èç¹ûLM75A´«¸ÐÆ÷Êý¾ÝÓëDHT11µÄÎÂ¶ÈÊý¾ÝÖ®²î´óÓÚ2
//			LM75A_GetTemp(buffer); //Ë¢ÐÂLM75AÎÂ¶È´«¸ÐÆ÷Êý¾Ý
//			DHT11_ReadData(b);//Ë¢ÐÂDHT11´«¸ÐÆ÷Êý¾Ý
//		 	BUZZER_BEEP1();//·äÃùÆ÷Ïì
//		}
//	 }
	 delay_s(5); //ÑÓÊ±	   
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
			DHT11_Init();
			if(mp3mode==1||mp3mode==3){
				MY1690_CMD3(0x41,24); //Äú¸Õ¸Õ½øÈëµÄ²Ëµ¥Ê±Ö÷²Ëµ¥¡£¡£
			}	
			delay_ms(1300); //ÑÓÊ±
			MENU=11;//×Ô¶¯Ìøµ½²Ëµ¥11
			}
		if(MENU==11){ //²Ëµ¥ÇÐ»»£¬Ë¢ÐÂÎÂ¶È£¬Êª¶È£¬Ê±¼ä¡£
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
						/*Ë¢ÐÂÊ±¼ä*/
			OLED_DISPLAY_8x16(6,8*8,rhour/10+0x30);//Ê±¼äµÄÊ®Î»Êý
			OLED_DISPLAY_8x16(6,9*8,rhour%10+0x30);//Ê±¼äµÄ¸öÎ»Êý
			OLED_DISPLAY_8x16(6,10*8,10+0x30);//Ã°ºÅ
			OLED_DISPLAY_8x16(6,11*8,rmin/10+0x30);//·ÖÖÓµÄÊ®Î»Êý
			OLED_DISPLAY_8x16(6,12*8,rmin%10+0x30);//·ÖÖÓµÄ¸öÎ»Êý
			OLED_DISPLAY_8x16(6,13*8,10+0x30);//Ã°ºÅ
			OLED_DISPLAY_8x16(6,14*8,rsec/10+0x30);//ÃëµÄÊ®Î»Êý
			OLED_DISPLAY_8x16(6,15*8,rsec%10+0x30);//ÃëµÄ¸öÎ»Êý
			if(INT_MARK==11&&(mp3mode==2||mp3mode==3)){
				INT_MARK=0;
				//ÓÐÓï·¨
				MY1690_CMD3(0x41,12); //Ö±½Ó²¥·Å
				if(rhour/10==0){
					//²»·¢Òô
				}else if(rhour/10==1){
					MY1690_CMD3(0x41,11); //Ö±½Ó²¥·Å
				}else{
					MY1690_CMD3(0x41,rhour/10+1); //Ö±½Ó²¥·Å
					MY1690_CMD3(0x41,11); //Ö±½Ó²¥·Å
				}
				if(rhour%10!=0 || rhour==0){
					MY1690_CMD3(0x41,rhour%10+1); //Ö±½Ó²¥·Å
				}
				MY1690_CMD3(0x41,13); //Ö±½Ó²¥·Å
				if(rmin/10==0){
					MY1690_CMD3(0x41,rmin/10+1); //Ö±½Ó²¥·Å
				}else if(rmin/10==1){
					MY1690_CMD3(0x41,11); //Ö±½Ó²¥·Å
				}else{
					MY1690_CMD3(0x41,rmin/10+1); //Ö±½Ó²¥·Å
					MY1690_CMD3(0x41,11); //Ö±½Ó²¥·Å
				}
				if(rmin%10!=0 || rmin==0){
					MY1690_CMD3(0x41,rmin%10+1); //Ö±½Ó²¥·Å
				}
				MY1690_CMD3(0x41,14); //Ö±½Ó²¥·Å
				if(rsec/10==0){
					MY1690_CMD3(0x41,rsec/10+1); //Ö±½Ó²¥·Å
				}else if(rsec/10==1){
					MY1690_CMD3(0x41,11); //Ö±½Ó²¥·Å
				}else{
					MY1690_CMD3(0x41,rsec/10+1); //Ö±½Ó²¥·Å
					MY1690_CMD3(0x41,11); //Ö±½Ó²¥·Å
				}
				if(rsec%10!=0 || rsec==0){
					MY1690_CMD3(0x41,rsec%10+1); //Ö±½Ó²¥·Å
				}
				MY1690_CMD3(0x41,15); //Ö±½Ó²¥·Å
			}
			if(INT_MARK==21&&(mp3mode==2||mp3mode==3)){
				INT_MARK=0;
				MY1690_CMD3(0x41,20); //Ö±½Ó²¥·Å£ºµ±Ç°ÎÂ¶ÈÎª
				if(b[1]/10==0){
					//²»·¢Òô
				}else if(b[1]/10==1){
					MY1690_CMD3(0x41,11); //Ö±½Ó²¥·Å
				}else{
					MY1690_CMD3(0x41,b[1]/10+1); //Ö±½Ó²¥·Å
					MY1690_CMD3(0x41,11); //Ö±½Ó²¥·Å
				}
				if(b[1]%10!=0 || b[1]==0){
					MY1690_CMD3(0x41,b[1]%10+1); //Ö±½Ó²¥·Å
				}
				MY1690_CMD3(0x41,23); //Ö±½Ó²¥·Å
			} 
			if(INT_MARK==31&&(mp3mode==2||mp3mode==3)){
				INT_MARK=0;
				MY1690_CMD3(0x41,21); //Ö±½Ó²¥·Å£ºµ±Ç°Êª¶ÈÎª
			if(b[0]/10==0){
			//²»·¢Òô
			}else if(b[0]/10==1){
				MY1690_CMD3(0x41,11); //Ö±½Ó²¥·Å
			}else{
				MY1690_CMD3(0x41,b[0]/10+1); //Ö±½Ó²¥·Å
				MY1690_CMD3(0x41,11); //Ö±½Ó²¥Å
			}
			if(b[0]%10!=0 || b[0]==0){
				MY1690_CMD3(0x41,b[0]%10+1); //Ö±½Ó²¥·Å
			}
			}
			 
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
	   				/*ÏÔÊ¾µÚÒ»Â·Æ½¾ùÖµ*/
			OLED_DISPLAY_8x16(2,5*8,Average_ADC1/1000+0x30);
			OLED_DISPLAY_8x16(2,6*8,Average_ADC1%1000/100+0x30);                         
			OLED_DISPLAY_8x16(2,7*8,Average_ADC1%100/10+0x30);
			OLED_DISPLAY_8x16(2,8*8,Average_ADC1%10+0x30);
			/*ÏÔÊ¾µÚ¶þÂ·Æ½¾ùÖµ*/
			OLED_DISPLAY_8x16(4,5*8,Average_ADC2/1000+0x30);
			OLED_DISPLAY_8x16(4,6*8,Average_ADC2%1000/100+0x30);                         
			OLED_DISPLAY_8x16(4,7*8,Average_ADC2%100/10+0x30);
			OLED_DISPLAY_8x16(4,8*8,Average_ADC2%10+0x30);	
			/*ÏÔÊ¾µÚÈýÂ·Æ½¾ùÖµ*/
			OLED_DISPLAY_8x16(6,5*8,Average_ADC3/1000+0x30);
			OLED_DISPLAY_8x16(6,6*8,Average_ADC3%1000/100+0x30);                         
			OLED_DISPLAY_8x16(6,7*8,Average_ADC3%100/10+0x30);
			OLED_DISPLAY_8x16(6,8*8,Average_ADC3%10+0x30);
			if(mp3mode==1||mp3mode==3){
			 	MY1690_CMD3(0x41,25); //Äú¸Õ¸Õ½øÈëµÄ²Ëµ¥2¡£¡£
			}
			BKP_WriteBackupRegister(BKP_DR2, 2);//±¸ÓÃ¼Ä´æÆ÷ÀïÐ´Èë2
			DHT11_Init();
			delay_ms(1300); //Ó
			MENU=21;//×Ô¶¯Ìøµ½²Ëµ¥21
			}
		if(MENU==21){
				/*ÏÔÊ¾µÚÒ»Â·Æ½¾ùÖµ*/
				OLED_DISPLAY_8x16(2,5*8,Average_ADC1/1000+0x30);
				OLED_DISPLAY_8x16(2,6*8,Average_ADC1%1000/100+0x30);                         
				OLED_DISPLAY_8x16(2,7*8,Average_ADC1%100/10+0x30);
				OLED_DISPLAY_8x16(2,8*8,Average_ADC1%10+0x30);
				/*ÏÔÊ¾µÚ¶þÂ·Æ½¾ùÖµ*/
				OLED_DISPLAY_8x16(4,5*8,Average_ADC2/1000+0x30);
				OLED_DISPLAY_8x16(4,6*8,Average_ADC2%1000/100+0x30);                         
				OLED_DISPLAY_8x16(4,7*8,Average_ADC2%100/10+0x30);
				OLED_DISPLAY_8x16(4,8*8,Average_ADC2%10+0x30);	
				/*ÏÔÊ¾µÚÈýÂ·Æ½¾ùÖµ*/
				OLED_DISPLAY_8x16(6,5*8,Average_ADC3/1000+0x30);
				OLED_DISPLAY_8x16(6,6*8,Average_ADC3%1000/100+0x30);                         
				OLED_DISPLAY_8x16(6,7*8,Average_ADC3%100/10+0x30);
				OLED_DISPLAY_8x16(6,8*8,Average_ADC3%10+0x30); 
			}
		if(MENU==4){//ÉèÖÃ²Ëµ¥
		    if(mp3mark==2){//½ö½ö´Ó²Ëµ¥11»ò21½øÈë²Ëµ¥4Ê±²ÅÓïÒô²¥±¨
				if(mp3mode==1||mp3mode==3){
				MY1690_CMD3(0x41,26); //Äú¸Õ¸Õ½øÈëµÄ²Ëµ¥ÊÇÉèÖÃ²Ëµ¥¡£¡£
				mp3mark=1;
				}
			}

			OLED_DISPLAY_CLEAR();///Çå³þOLDEÆÁÄ»
			INVERSE_OLED_DISPLAY_16x16(0,0*16,13);//ÉèÖÃ µÚÒ»ÐÐ
			INVERSE_OLED_DISPLAY_16x16(0,1*16,13);
			INVERSE_OLED_DISPLAY_16x16(0,2*16,13);
			INVERSE_OLED_DISPLAY_16x16(0,3*16,6);
			INVERSE_OLED_DISPLAY_16x16(0,4*16,7);
			INVERSE_OLED_DISPLAY_16x16(0,5*16,13);
			INVERSE_OLED_DISPLAY_16x16(0,6*16,13); 
			INVERSE_OLED_DISPLAY_16x16(0,7*16,13);

			INVERSE_OLED_DISPLAY_8x16(2,0*8,1+0x30);//1.¸ßÎÂ£º µÚ¶þÐÐ
			INVERSE_OLED_DISPLAY_8x16(2,1*8,-2+0x30);
			INVERSE_OLED_DISPLAY_16x16(2,1*16,21);
			INVERSE_OLED_DISPLAY_16x16(2,2*16,3);
			INVERSE_OLED_DISPLAY_16x16(2,3*16,13);
			INVERSE_OLED_DISPLAY_16x16(2,4*16,13);
			INVERSE_OLED_DISPLAY_16x16(2,5*16,13);
			INVERSE_OLED_DISPLAY_16x16(2,6*16,13);
			INVERSE_OLED_DISPLAY_16x16(2,7*16,13);

			OLED_DISPLAY_8x16(4,0*8,2+0x30);//2.µÍÎÂ£ºµÚÈýÐÐ
			OLED_DISPLAY_8x16(4,1*8,-2+0x30);
			OLED_DISPLAY_16x16(4,1*16,22);
			OLED_DISPLAY_16x16(4,2*16,3);

			OLED_DISPLAY_8x16(6,0*8,3+0x30);//3.£ºµÚËÄÐÐ
			OLED_DISPLAY_8x16(6,1*8,-2+0x30);
			OLED_DISPLAY_16x16(6,1*16,8);
			OLED_DISPLAY_16x16(6,2*16,9);
			MENU=41;
			}		
			if(MENU==42){
				OLED_DISPLAY_CLEAR();///Çå³þOLDEÆÁÄ»
				INVERSE_OLED_DISPLAY_16x16(0,0*16,13);//ÉèÖÃ µÚÒ»ÐÐ
				INVERSE_OLED_DISPLAY_16x16(0,1*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,2*16,21);
				INVERSE_OLED_DISPLAY_16x16(0,3*16,3);
				INVERSE_OLED_DISPLAY_16x16(0,4*16,6);
				INVERSE_OLED_DISPLAY_16x16(0,5*16,7);
				INVERSE_OLED_DISPLAY_16x16(0,6*16,13); 
				INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
				OLED_DISPLAY_8x16(4,5*8,-5+0x30);//ÏÔÊ¾·ûºÅ
				OLED_DISPLAY_16x16(4,4*16,16);//ÉãÊÏ¶È·ûºÅ
				MENU=43;//×Ô¶¯Ìøµ½²Ëµ¥41
			}
			if(MENU==43){
				if(INT_MARK==1){//ÏòÓÒÐý×ª£¬¸ßÎÂÎÂ¶È¼ÓÒ»
					hightemp=hightemp+1;
					INT_MARK=0;//Ïû³ýÖÐ¶Ï±êÖ¾Î»
					if(hightemp>50)hightemp=lowtemp;//ÎÂ¶È´óÓÚ100¶È£¬ÎÂ¶ÈÌøµ½µÍÎÂ
				}
				if(INT_MARK==2){//Ïò×óÐý×ª£¬¸ßÎÂÎÂ¶È¼õÒ»
					hightemp=hightemp-1;
					INT_MARK=0;//Ïû³ýÖÐ¶Ï±êÖ¾Î»
					if(hightemp<lowtemp)hightemp=50;//ÎÂ¶ÈµÍÓÚµÍÎÂ¶È£¬ÎÂ¶ÈÌøµ½50¶È
				}
				if(INT_MARK==3){//°´ÏÂÈ·ÈÏ¼ü£¬½øÈë²Ëµ¥4
					INT_MARK=0;//Ïû³ýÖÐ¶Ï±êÖ¾Î»
					MENU=4;
					BKP_WriteBackupRegister(BKP_DR3,hightemp);//¸ßÎÂÖµ´æ´¢ÔÚ±¸·Ý¼Ä´æÆ÷Àï
				}
				OLED_DISPLAY_8x16(4,6*8,hightemp/10%10+0x30);//ÏÔÊ¾¸ßÎÂÊ®Î»
				OLED_DISPLAY_8x16(4,7*8,hightemp%10+0x30);//ÏÔÊ¾¸ßÎÂ¸öÎ»
				

			}
			if(MENU==5){
				OLED_DISPLAY_CLEAR();///Çå³þOLDEÆÁÄ»
				INVERSE_OLED_DISPLAY_16x16(0,0*16,13);//ÉèÖÃ µÚÒ»ÐÐ
				INVERSE_OLED_DISPLAY_16x16(0,1*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,2*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,3*16,6);
				INVERSE_OLED_DISPLAY_16x16(0,4*16,7);
				INVERSE_OLED_DISPLAY_16x16(0,5*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,6*16,13); 
				INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
				
				OLED_DISPLAY_8x16(2,0*8,1+0x30);//1.¸ßÎÂ£º µÚ¶þÐÐ
				OLED_DISPLAY_8x16(2,1*8,-2+0x30);
				OLED_DISPLAY_16x16(2,1*16,21);
				OLED_DISPLAY_16x16(2,2*16,3);

				INVERSE_OLED_DISPLAY_8x16(4,0*8,2+0x30);//2.µÍÎÂ£ºµÚÈýÐÐ
				INVERSE_OLED_DISPLAY_8x16(4,1*8,-2+0x30);
				INVERSE_OLED_DISPLAY_16x16(4,1*16,22);
				INVERSE_OLED_DISPLAY_16x16(4,2*16,3);
				INVERSE_OLED_DISPLAY_16x16(4,3*16,13);
				INVERSE_OLED_DISPLAY_16x16(4,4*16,13);
				INVERSE_OLED_DISPLAY_16x16(4,5*16,13);
				INVERSE_OLED_DISPLAY_16x16(4,6*16,13);
				INVERSE_OLED_DISPLAY_16x16(4,7*16,13);

				OLED_DISPLAY_8x16(6,0*8,3+0x30);//3.¹âÕÕ£ºµÚËÄÐÐ
				OLED_DISPLAY_8x16(6,1*8,-2+0x30);
				OLED_DISPLAY_16x16(6,1*16,8);
				OLED_DISPLAY_16x16(6,2*16,9);
				MENU=51;
			}
   			if(MENU==52){
				OLED_DISPLAY_CLEAR();///Çå³þOLDEÆÁÄ»
				INVERSE_OLED_DISPLAY_16x16(0,0*16,13);//
				INVERSE_OLED_DISPLAY_16x16(0,1*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,2*16,22);
				INVERSE_OLED_DISPLAY_16x16(0,3*16,3);
				INVERSE_OLED_DISPLAY_16x16(0,4*16,6);
				INVERSE_OLED_DISPLAY_16x16(0,5*16,7);
				INVERSE_OLED_DISPLAY_16x16(0,6*16,13); 
				INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
				OLED_DISPLAY_8x16(4,5*8,-5+0x30);//ÏÔÊ¾·ûºÅ
				OLED_DISPLAY_8x16(4,6*8,lowtemp/10%10+0x30); //µÍÎÂÊ®Î»
				OLED_DISPLAY_8x16(4,7*8,lowtemp%10+0x30);// µÍÎÂ¸öÎ»
				OLED_DISPLAY_16x16(4,4*16,16);//ÉãÊÏ¶È·ûºÅ
				MENU=53;
			}
			if(MENU==53&&INT_MARK!=0){
				if(INT_MARK==1){//ÏòÓÒÐý×ª£¬µÍÎÂÎÂ¶È¼ÓÒ»
						lowtemp=lowtemp+1;
						INT_MARK=0;//Çå³þÖÐ¶Ï±êÖ¾Î»
						if(lowtemp>hightemp)lowtemp=0;//µÍÎÂ¸ßÓÚ¸ßÎÂ£¬µÍÎÂÉèÖÃÎª0¶È 
					}
				if(INT_MARK==2){//Ïò×óÐý×ª£¬µÍÎÂÎÂ¶È¼õÒ»
					lowtemp=lowtemp-1;
					INT_MARK=0;//Çå³þÖÐ¶Ï±êÖ¾Î»
					if(lowtemp<0)lowtemp=hightemp;//µÍÎÂµÍÓÚ0¶È£¬µÍÎÂÉèÖÃÎª¸ßÎÂ
				}
				if(INT_MARK==3){//°´ÏÂÈ·ÈÏ¼ü³ÌÐò½øÈë²Ëµ¥5.
					INT_MARK=0;//Çå³þÖÐ¶Ï±êÖ¾Î»
					BKP_WriteBackupRegister(BKP_DR4,lowtemp);//µ×ÎÂÖµ´æ´¢ÔÚBKP_DR4¼Ä´æÆ÷
					MENU=5;
				}
				OLED_DISPLAY_8x16(4,6*8,lowtemp/10%10+0x30); //µÍÎÂÊ®Î»
				OLED_DISPLAY_8x16(4,7*8,lowtemp%10+0x30);// µÍÎÂ¸öÎ»
			}
			if(MENU==6){//ÉèÖÃ²Ëµ¥
				OLED_DISPLAY_CLEAR();///Çå³þOLDEÆÁÄ»
				INVERSE_OLED_DISPLAY_16x16(0,0*16,13);//ÉèÖÃ µÚÒ»ÐÐ
				INVERSE_OLED_DISPLAY_16x16(0,1*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,2*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,3*16,6);
				INVERSE_OLED_DISPLAY_16x16(0,4*16,7);
				INVERSE_OLED_DISPLAY_16x16(0,5*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,6*16,13); 
				INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
				
				OLED_DISPLAY_8x16(2,0*8,1+0x30);//1.¸ßÎÂ£º µÚ¶þÐÐ
				OLED_DISPLAY_8x16(2,1*8,-2+0x30);
				OLED_DISPLAY_16x16(2,1*16,21);
				OLED_DISPLAY_16x16(2,2*16,3);
				OLED_DISPLAY_16x16(2,3*16,13);
				OLED_DISPLAY_16x16(2,4*16,13);
				OLED_DISPLAY_16x16(2,5*16,13);
				OLED_DISPLAY_16x16(2,6*16,13);
				OLED_DISPLAY_16x16(2,7*16,13);
				
				OLED_DISPLAY_8x16(4,0*8,2+0x30);//2.µÍÎÂ£ºµÚÈýÐÐ
				OLED_DISPLAY_8x16(4,1*8,-2+0x30);
				OLED_DISPLAY_16x16(4,1*16,22);
				OLED_DISPLAY_16x16(4,2*16,3);
		
				INVERSE_OLED_DISPLAY_8x16(6,0*8,3+0x30);//3.¹âÕÕ£ºµÚËÄÐÐ
				INVERSE_OLED_DISPLAY_8x16(6,1*8,-2+0x30);
				INVERSE_OLED_DISPLAY_16x16(6,1*16,8);
				INVERSE_OLED_DISPLAY_16x16(6,2*16,9);
				INVERSE_OLED_DISPLAY_16x16(6,3*16,13);
				INVERSE_OLED_DISPLAY_16x16(6,4*16,13);
				INVERSE_OLED_DISPLAY_16x16(6,5*16,13);
				INVERSE_OLED_DISPLAY_16x16(6,6*16,13);
				INVERSE_OLED_DISPLAY_16x16(6,7*16,13);
				MENU=61;
			}
			if(MENU==62){
				OLED_DISPLAY_CLEAR();///Çå³þOLDEÆÁÄ»
				INVERSE_OLED_DISPLAY_16x16(0,0*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,1*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,2*16,8);
				INVERSE_OLED_DISPLAY_16x16(0,3*16,9);
				INVERSE_OLED_DISPLAY_16x16(0,4*16,6);
				INVERSE_OLED_DISPLAY_16x16(0,5*16,7);
				INVERSE_OLED_DISPLAY_16x16(0,6*16,13); 
				INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
				MENU=63;
			}
			if(MENU==63){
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
				if(INT_MARK==3){//°´ÏÂÈ·ÈÏ¼ü½øÈë²Ëµ¥7£¬²¢¹âÕÕÖµ·ÅÈëBKP_DR5±¸ÓÃ¼Ä´æÆ÷
					INT_MARK=0;//Çå³þÖÐ¶Ï±êÖ¾Î»
					delay_ms(200);//ÑÓÊ±200ms
					if(!GPIO_ReadInputDataBit(ENCODER_PORT_A,ENCODER_D)){ //ÅÐ¶Ï°´¼üÊÇ·ñ°´ÏÂ 
						MENU=6;
						INT_MARK=0;//Çå³þÖÐ¶Ï±êÖ¾Î»
						}else{
							MENU=64;
							BKP_WriteBackupRegister(BKP_DR5,hvADC);
						}
				}
				OLED_DISPLAY_8x16(4,5*8,hvADC/1000+0x30);//Ë¢ÐÂ¹âÕÕÁ¿£¬Ç§Î»Êý
				OLED_DISPLAY_8x16(4,6*8,hvADC/100%10+0x30);//Ë¢ÐÂ¹âÕÕÁ¿£¬°ÙÎ»Êý
				OLED_DISPLAY_8x16(4,7*8,hvADC/10%10+0x30);//Ë¢ÐÂ¹âÕÕÁ¿£¬Ê®Î»Êý
				OLED_DISPLAY_8x16(4,8*8,hvADC%10+0x30);//Ë¢ÐÂ¹âÕÕÁ¿£¬¸öÎ»Êý
			}
		   	if(MENU==64){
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
					delay_ms(200);//ÑÓÊ±200MS
					if(!GPIO_ReadInputDataBit(ENCODER_PORT_A,ENCODER_D)){//ÅÐ¶Ï°´¼üÊÇ·ñ°´ÏÂ 
						INT_MARK=0;//Çå³þÖÐ¶Ï±êÖ¾Î»
						MENU=6;
						}else{
							MENU=63;
							BKP_WriteBackupRegister(BKP_DR5,hvADC);
						}
				}
				OLED_DISPLAY_8x16(4,5*8,hvADC/1000+0x30);//Ë¢ÐÂ¹âÕÕÁ¿£¬Ç§Î»Êý
				OLED_DISPLAY_8x16(4,6*8,hvADC/100%10+0x30);//Ë¢ÐÂ¹âÕÕÁ¿£¬°ÙÎ»Êý
				OLED_DISPLAY_8x16(4,7*8,hvADC/10%10+0x30);//Ë¢ÐÂ¹âÕÕÁ¿£¬Ê®Î»Êý
				OLED_DISPLAY_8x16(4,8*8,hvADC%10+0x30);//Ë¢ÐÂ¹âÕÕÁ¿£¬¸öÎ»Êý
			}
			if(MENU==7){//
				OLED_DISPLAY_CLEAR();///Çå³þOLDEÆÁÄ»
				INVERSE_OLED_DISPLAY_16x16(0,0*16,13);//ÉèÖÃ µÚÒ»ÐÐ
				INVERSE_OLED_DISPLAY_16x16(0,1*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,2*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,3*16,6);
				INVERSE_OLED_DISPLAY_16x16(0,4*16,7);
				INVERSE_OLED_DISPLAY_16x16(0,5*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,6*16,13); 
				INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
				
				OLED_DISPLAY_8x16(2,0*8,2+0x30);//2.µÍÎÂ£º µÚ¶þÐÐ
				OLED_DISPLAY_8x16(2,1*8,-2+0x30);
				OLED_DISPLAY_16x16(2,1*16,22);
				OLED_DISPLAY_16x16(2,2*16,3);

				OLED_DISPLAY_8x16(4,0*8,3+0x30);//3.¹âÕÕ£ºµÚÈýÐÐ
				OLED_DISPLAY_8x16(4,1*8,-2+0x30);
				OLED_DISPLAY_16x16(4,1*16,8);
				OLED_DISPLAY_16x16(4,2*16,9);
		
				INVERSE_OLED_DISPLAY_8x16(6,0*8,4+0x30);//4.Êª¶È£ºµÚËÄÐÐ
				INVERSE_OLED_DISPLAY_8x16(6,1*8,-2+0x30);
				INVERSE_OLED_DISPLAY_16x16(6,1*16,5);
				INVERSE_OLED_DISPLAY_16x16(6,2*16,4);
				INVERSE_OLED_DISPLAY_16x16(6,3*16,13);
				INVERSE_OLED_DISPLAY_16x16(6,4*16,13);
				INVERSE_OLED_DISPLAY_16x16(6,5*16,13);
				INVERSE_OLED_DISPLAY_16x16(6,6*16,13);
				INVERSE_OLED_DISPLAY_16x16(6,7*16,13);
				MENU=71;
				}
			if(MENU==72){
				OLED_DISPLAY_CLEAR();///Çå³þOLDEÆÁÄ»
				INVERSE_OLED_DISPLAY_16x16(0,0*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,1*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,2*16,5);
				INVERSE_OLED_DISPLAY_16x16(0,3*16,4);
				INVERSE_OLED_DISPLAY_16x16(0,4*16,6);
				INVERSE_OLED_DISPLAY_16x16(0,5*16,7);
				INVERSE_OLED_DISPLAY_16x16(0,6*16,13); 
				INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
				OLED_DISPLAY_8x16(4,6*8,humidity/10%10+0x30);//ÏÔÊ¾Êª¶ÈÊ®Î»Êý
				OLED_DISPLAY_8x16(4,7*8,humidity%10+0x30);//ÏÔÊ¾Êª¶È¸öÎ»Êý
				OLED_DISPLAY_8x16(4,8*8,-11+0x30);//ÏÔÊ¾°Ù·ÖºÅ
				MENU=73;
			}
			if(MENU==73&&INT_MARK!=0){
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
					MENU=7;
					BKP_WriteBackupRegister(BKP_DR6,humidity);//Êª¶ÈÖµ´æ´¢ÔÚBKP_DR6¡£
				}
				OLED_DISPLAY_8x16(4,6*8,humidity/10%10+0x30);//ÏÔÊ¾Êª¶ÈÊ®Î»Êý
				OLED_DISPLAY_8x16(4,7*8,humidity%10+0x30);//ÏÔÊ¾Êª¶È¸öÎ»Êý
			}
			if(MENU==8){
				OLED_DISPLAY_CLEAR();///Çå³þOLDEÆÁÄ»
				INVERSE_OLED_DISPLAY_16x16(0,0*16,13);//ÉèÖÃ µÚÒ»ÐÐ
				INVERSE_OLED_DISPLAY_16x16(0,1*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,2*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,3*16,6);
				INVERSE_OLED_DISPLAY_16x16(0,4*16,7);
				INVERSE_OLED_DISPLAY_16x16(0,5*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,6*16,13); 
				INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
				
				OLED_DISPLAY_8x16(2,0*8,3+0x30);//3.¹âÕÕ£º µÚ¶þÐÐ
				OLED_DISPLAY_8x16(2,1*8,-2+0x30);
				OLED_DISPLAY_16x16(2,1*16,8);
				OLED_DISPLAY_16x16(2,2*16,9);

				OLED_DISPLAY_8x16(4,0*8,4+0x30);//4.Êª¶È£ºµÚÈýÐÐ
				OLED_DISPLAY_8x16(4,1*8,-2+0x30);
				OLED_DISPLAY_16x16(4,1*16,5);
				OLED_DISPLAY_16x16(4,2*16,4);
		
				INVERSE_OLED_DISPLAY_8x16(6,0*8,5+0x30);//5.ÒôÁ¿µÚËÄÐÐ
				INVERSE_OLED_DISPLAY_8x16(6,1*8,-2+0x30);
				INVERSE_OLED_DISPLAY_16x16(6,1*16,43);
				INVERSE_OLED_DISPLAY_16x16(6,2*16,44);
				INVERSE_OLED_DISPLAY_16x16(6,3*16,13);
				INVERSE_OLED_DISPLAY_16x16(6,4*16,13);
				INVERSE_OLED_DISPLAY_16x16(6,5*16,13);
				INVERSE_OLED_DISPLAY_16x16(6,6*16,13);
				INVERSE_OLED_DISPLAY_16x16(6,7*16,13);
				MENU=81;
			}
			if(MENU==82){
				OLED_DISPLAY_CLEAR();///Çå³þOLDEÆÁÄ»
				INVERSE_OLED_DISPLAY_16x16(0,0*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,1*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,2*16,44);
				INVERSE_OLED_DISPLAY_16x16(0,3*16,12);
				INVERSE_OLED_DISPLAY_16x16(0,4*16,6);
				INVERSE_OLED_DISPLAY_16x16(0,5*16,7);
				INVERSE_OLED_DISPLAY_16x16(0,6*16,13); 
				INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
				OLED_DISPLAY_8x16(4,6*8,voice/10%10+0x30);//ÏÔÊ¾Êª¶ÈÊ®Î»Êý
				OLED_DISPLAY_8x16(4,7*8,voice%10+0x30);//ÏÔÊ¾Êª¶È¸öÎ»Êý
				MENU=83;
			}
			if(MENU==83){
				if(INT_MARK==1){//ÏòÓÒÐý×ª£¬ÒôÁ¿Öµ¼ÓÒ»
						voice=voice+1;
						INT_MARK=0;//Çå³þÖÐ¶Ï±êÖ¾Î»
						if(voice>31)voice=1;//Èç¹ûÒôÁ¿Öµ´óÓÚ31£¬ÊýÖµ±äÎª1.
					}
					if(INT_MARK==2){//Ïò×óÐý×ª£¬ÒôÁ¿Öµ¼õÒ»
						voice=voice-1;
						INT_MARK=0;//Çå³þÖÐ¶Ï±êÖ¾Î»
						if(voice<1)voice=31;//Èç¹ûÒôÁ¿ÖµÐ¡ÓÚ1£¬ÊýÖµ±äÎª31.
					}
					if(INT_MARK==3){//È·¶¨£¬½øÈë²Ëµ¥3
						INT_MARK=0;//Çå³þÖÐ¶Ï±êÖ¾Îª
						MENU=8;
						MY1690_CMD2(0x31,voice); //½«ÒôÁ¿ÉèÖÃÎªvoiceÖµ
						BKP_WriteBackupRegister(BKP_DR7,voice);//Êª¶ÈÖµ´æ´¢ÔÚBKP_DR7¡£
					}
					OLED_DISPLAY_8x16(4,6*8,(voice-1)/10%10+0x30);//ÏÔÊ¾Êª¶ÈÊ®Î»Êý
					OLED_DISPLAY_8x16(4,7*8,(voice-1)%10+0x30);//ÏÔÊ¾Êª¶È¸öÎ»Êý
			}
			if(MENU==9){
				OLED_DISPLAY_CLEAR();///Çå³þOLDEÆÁÄ»
				INVERSE_OLED_DISPLAY_16x16(0,0*16,13);//ÉèÖÃ µÚÒ»ÐÐ
				INVERSE_OLED_DISPLAY_16x16(0,1*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,2*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,3*16,6);
				INVERSE_OLED_DISPLAY_16x16(0,4*16,7);
				INVERSE_OLED_DISPLAY_16x16(0,5*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,6*16,13); 
				INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
				
				OLED_DISPLAY_8x16(2,0*8,3+0x30);//4.Êª¶È£º µÚ¶þÐÐ
				OLED_DISPLAY_8x16(2,1*8,-2+0x30);
				OLED_DISPLAY_16x16(2,1*16,5);
				OLED_DISPLAY_16x16(2,2*16,4);

				OLED_DISPLAY_8x16(4,0*8,4+0x30);//4.ÉùÒô£ºµÚÈýÐÐ
				OLED_DISPLAY_8x16(4,1*8,-2+0x30);
				OLED_DISPLAY_16x16(4,1*16,43);
				OLED_DISPLAY_16x16(4,2*16,44);
		
				INVERSE_OLED_DISPLAY_8x16(6,0*8,5+0x30);//5.ÓïÒô²¥±¨Ä£Ê½£ºµÚËÄÐÐ
				INVERSE_OLED_DISPLAY_8x16(6,1*8,-2+0x30);
				INVERSE_OLED_DISPLAY_16x16(6,1*16,50);
				INVERSE_OLED_DISPLAY_16x16(6,2*16,44);
				INVERSE_OLED_DISPLAY_16x16(6,3*16,51);
				INVERSE_OLED_DISPLAY_16x16(6,4*16,52);
				INVERSE_OLED_DISPLAY_16x16(6,5*16,10);
				INVERSE_OLED_DISPLAY_16x16(6,6*16,53);
				INVERSE_OLED_DISPLAY_16x16(6,7*16,13);
				MENU=91;
			}
			if(MENU==92){
				OLED_DISPLAY_CLEAR();///Çå³þOLDEÆÁÄ»
				INVERSE_OLED_DISPLAY_16x16(0,0*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,1*16,50);//ÓïÒô
				INVERSE_OLED_DISPLAY_16x16(0,2*16,44);
				INVERSE_OLED_DISPLAY_16x16(0,3*16,10);//Ä£Ê½ÉèÖÃ
				INVERSE_OLED_DISPLAY_16x16(0,4*16,53);
				INVERSE_OLED_DISPLAY_16x16(0,5*16,6);
				INVERSE_OLED_DISPLAY_16x16(0,6*16,7); 
				INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
				OLED_DISPLAY_8x16(4,7*8,mp3mode+0x30);//ÏÔÊ¾MP3Ä£Ê½
				MENU=93;
				MY1690_CMD3(0x41,27);//MP3ÉèÖÃ²Ëµ¥ÉèÖÃÁ¿ËµÃ÷ÓïÒô²¥±¨
			}
			if(MENU==93){
				if(INT_MARK==1){//ÏòÓÒÐý×ª£¬MP3Ä£Ê½Öµ¼ÓÒ»
					mp3mode=mp3mode+1;
					INT_MARK=0;//Çå³þÖÐ¶Ï±êÖ¾Î»
					if(mp3mode>4)mp3mode=1;//Èç¹ûMP3Ä£Ê½Öµ´óÓÚ4£¬ÊýÖµ±äÎª1.
				}
				if(INT_MARK==2){//Ïò×óÐý×ª£¬MP3Ä£Ê½Öµ¼õÒ»
					mp3mode=mp3mode-1;
					INT_MARK=0;//Çå³þÖÐ¶Ï±êÖ¾Î»
					if(mp3mode<1)mp3mode=4;//Èç¹ûMP3Ä£Ê½ÖµÐ¡ÓÚ1£¬ÊýÖµ±ä4.
				}
				if(INT_MARK==3){//È·¶¨£¬½øÈë²Ëµ¥3
					INT_MARK=0;//Çå³þÖÐ¶Ï±êÖ¾Îª
					MENU=9;
					BKP_WriteBackupRegister(BKP_DR9,mp3mode);//MP3Ä£Ê½Öµ´æ´¢ÔÚBKP_DR9¡£
				}
				OLED_DISPLAY_8x16(4,7*8,mp3mode+0x30);//ÏÔÊ¾MP3Ä£Ê½Öµ
			}
			if(MENU==10){
				OLED_DISPLAY_CLEAR();///Çå³þOLDEÆÁÄ»
				INVERSE_OLED_DISPLAY_16x16(0,0*16,13);//ÉèÖÃ µÚÒ»ÐÐ
				INVERSE_OLED_DISPLAY_16x16(0,1*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,2*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,3*16,6);
				INVERSE_OLED_DISPLAY_16x16(0,4*16,7);
				INVERSE_OLED_DISPLAY_16x16(0,5*16,13);
				INVERSE_OLED_DISPLAY_16x16(0,6*16,13); 
				INVERSE_OLED_DISPLAY_16x16(0,7*16,13);
				
				OLED_DISPLAY_8x16(2,0*8,4+0x30);//5.ÉùÒô£º µÚ¶þÐÐ
				OLED_DISPLAY_8x16(2,1*8,-2+0x30);
				OLED_DISPLAY_16x16(2,1*16,43);
				OLED_DISPLAY_16x16(2,2*16,44);

				OLED_DISPLAY_8x16(4,0*8,5+0x30);//6.ÓïÒô²¥±¨£ºµÚÈýÐÐ
				OLED_DISPLAY_8x16(4,1*8,-2+0x30);
				OLED_DISPLAY_16x16(4,1*16,50);
				OLED_DISPLAY_16x16(4,2*16,44);
				OLED_DISPLAY_16x16(4,3*16,51);
				OLED_DISPLAY_16x16(4,4*16,52);
				OLED_DISPLAY_16x16(4,5*16,10);
				OLED_DISPLAY_16x16(4,6*16,53);
										
				INVERSE_OLED_DISPLAY_8x16(6,0*8,6+0x30);//7.ÍË³ö£ºµÚËÄÐÐ
				INVERSE_OLED_DISPLAY_8x16(6,1*8,-2+0x30);
				INVERSE_OLED_DISPLAY_16x16(6,1*16,45);
				INVERSE_OLED_DISPLAY_16x16(6,2*16,46);
				INVERSE_OLED_DISPLAY_16x16(6,3*16,13);
				INVERSE_OLED_DISPLAY_16x16(6,4*16,13);
				INVERSE_OLED_DISPLAY_16x16(6,5*16,13);
				INVERSE_OLED_DISPLAY_16x16(6,6*16,13);
				INVERSE_OLED_DISPLAY_16x16(6,7*16,13);
				MENU=101;
			}
			if(MENU==101){
				if(INT_MARK==3){//Èç¹û°´ÏÂÈ·ÈÏ¼ü
					MENU = BKP_ReadBackupRegister(BKP_DR2);//¶ÁÈ¡BKPÖµ
					if(MENU<1||MENU>2)MENU=1; //ÅÐ¶ÏBKPµÄÖµ²»µÈÓÚ1,2Ê±ÉèÖÃÎª1
					INT_MARK=0;
				}
			}
			/*ÖÐ¶ÏºóÇÐ»»²Ëµ¥³ÌÐò*/
			if(MENU==11||MENU==21){//²Ëµ¥Ò»ÇÐ»»²Ëµ¥³ÌÐò
				if(INT_MARK==1||INT_MARK==2){
					if(MENU==11){
						MENU=2;//²Ëµ¥11Ê±£¬×ó×ªÓÒ×ª½øÈë²Ëµ¥2
						INT_MARK=0;
					}
					else{
						MENU=1;
						INT_MARK=0;
					}
				}
				if(INT_MARK==3){//²Ëµ¥11»ò21Ê±°´ÏÂÈ·ÈÏ¼ü½øÈë²Ëµ¥3
					MENU=4;
					INT_MARK=0;
					mp3mark=2;//MP3±êÖ¾Î»ÉèÖÃÎª2
				}
			}
			if(MENU==41||MENU==51||MENU==61||MENU==71||MENU==81||MENU==91||MENU==101){
				if(INT_MARK==1){//Ðý×ª±àÂëÆ÷ÓÒ×ª
					MENU=(MENU+10)/10;
					INT_MARK=0;
				}
				if(MENU==11)MENU=4;
                if(INT_MARK==2){//Ðý×ª±àÂëÆ÷×ó×ª
					MENU=(MENU-10)/10;
					INT_MARK=0;
				}
			   if(MENU==3)MENU=10;
				   if(INT_MARK==3){
					   MENU=MENU+1;
					   INT_MARK=0;
			   }
			}
				/*ÎÂ¶È¹âÕÕ¿ØÖÆ²¿·Ö*/
				if(Average_ADC2<10)GPIO_WriteBit(LEDPORT,LED2,(BitAction)(0));//LED2½Ó¿ÚÊä³öµÍµçÆ½0
				if(Average_ADC2>4096)GPIO_WriteBit(LEDPORT,LED2,(BitAction)(1));//LED2½Ó¿ÚÊä³ö¸ßµçÆ½1
				if(hvADC<Average_ADC2){
					if(hvADC+100<Average_ADC2){
						GPIO_WriteBit(LEDPORT,LED2,(BitAction)(1));//LED2½Ó¿ÚÊä³ö¸ßµçÆ½1
						RELAY_2(1);////¼ÌµçÆ÷2¿ª
					}
				}
				if(hvADC>Average_ADC2){
					if(hvADC-100>Average_ADC2)
						GPIO_WriteBit(LEDPORT,LED2,(BitAction)(0));//LED2½Ó¿ÚÊä³öµÍµçÆ½0
						RELAY_2(0);//¼ÌµçÆ÷2¹Ø
				}
	            if(lowtemp>=b[1]){//¼ä¶Ï¼ÓÈÈ·½Ê½
					jmark=1;
				}
				if(hightemp<=b[1]){
					jmark=0;
				}
				if(jmark==1){
					if(rsec%2==1){
						RELAY_1(1);//¼ÌµçÆ÷1¿ª
					}
					if(rsec%2==0){
						RELAY_1(0);//¼ÌµçÆ÷1¿ª
					}
				}
				if(jmark==0)RELAY_1(0);//¼ÌµçÆ÷1¹Ø
				if(hightemp+2<b[1]){//µ±Ç°ÎÂ¶È´óÓÚ¸ßÎÂµÄ2¶È£¬·äÃùÆ÷ÏëÆðÀ´¡£
					BUZZER_BEEP2();
				}
				if(rtcmark==2)GPIO_WriteBit(LEDPORT,LED2,(BitAction)(0));
				if(rtcmark==4)GPIO_WriteBit(LEDPORT,LED2,(BitAction)(1));

				/*´«¸ÐÆ÷Êý¾ÝË¢ÐÂ²¿·Ö*/
				RTC_Get();//¶ÁÈ¡RTCÊ±
//				if(rsec%3==1&&humiditymark==1){
//					DHT11_ReadData(b);
//					humiditymark=2;
//				}
//				if(rsec%3!=1&&humiditymark==2)humiditymark=1;
                if(MENU!=43&&MENU!=53&&MENU!=63&&MENU!=64&&MENU!=73&&MENU!=83){
					DHT11_ReadData(b);
					delay_ms(1000); //ÑÓÊ±£¬Ë¢ÐÂÊý¾ÝµÄÆµÂÊ£¨²»µÃÐ¡ÓÚ1Ãë?
				}
				//if(timemark==1)DHT11_ReadData(b);//¶ÁÈ¡DTH11ÎÂÊª¶È´«¸ÐÆ÷  ¶¨Ê±Æ÷·½Ê½
				//Ë¢ÐÂADCÖµ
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
				/*ÇóµÚ¶þÂ·Æ½¾ùÖµ*/
				max=arr2[0];
				min=arr2[0];
				for(a=0;a<10;a++){
					if(max<arr2[a])max=arr2[a];//Çó×î´óÖµ
					if(min>arr2[a])min=arr2[a];//Çó×îÐ¡?
				}
				for(a=0;a<10;a++){//ÇóÔªËØÖ®ºÍ
					Average_ADC2=Average_ADC2+arr2[a];
				}
				Average_ADC2=(Average_ADC2-max-min)/8;//ÇóÆ½¾ù?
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
				if(USART3_RX_STA==1){ //Èç¹û±êÖ¾Î»ÊÇ1 ±íÊ¾ÊÕµ½STOP
					USART3_RX_STA=0; //½«´®¿ÚÊý¾Ý±êÖ¾Î»å0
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



