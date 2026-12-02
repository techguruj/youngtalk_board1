#include "bkp.h"

  void BKP_Configuration(void){
  RCC_APB1PeriphClockCmd(RCC_APB1Periph_PWR | RCC_APB1Periph_BKP,ENABLE);//是能APB1时钟
   PWR_BackupAccessCmd(ENABLE);	//使能寄存器（FLASH和BKP）
  }
  void RCC_config(void){//RCC时钟配置
  ErrorStatus HSEStartUpStatus;
  RCC_DeInit();
  RCC_HSEConfig(RCC_HSE_ON);//打开外部高速时钟
   HSEStartUpStatus = RCC_WaitForHSEStartUp();
 if(HSEStartUpStatus == SUCCESS) {	//等待时钟稳定
   RCC_HCLKConfig(RCC_SYSCLK_Div1);//设置时钟
   RCC_PCLK2Config(RCC_HCLK_Div1);
   RCC_PCLK1Config(RCC_HCLK_Div2);
   RCC_PLLConfig(RCC_PLLSource_HSE_Div1, RCC_PLLMul_9);
   RCC_PLLCmd(ENABLE);
   while(RCC_GetFlagStatus(RCC_FLAG_PLLRDY) == RESET);
     RCC_SYSCLKConfig(RCC_SYSCLKSource_PLLCLK);
	 while(RCC_GetSYSCLKSource() != 0x08);
 }
}


