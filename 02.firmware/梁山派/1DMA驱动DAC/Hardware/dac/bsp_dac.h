#ifndef _BSP_DAC_H
#define _BSP_DAC_H


#include "gd32f4xx.h"
#include "systick.h"



//#define DAC0_R8DH_ADDRESS      0x40007410
//#define DAC1_R8DH_ADDRESS      0x4000741C

//·½²¨//·´¾â³Ý²¨//Õý¾â³Ý²¨//Èý½Ç²¨//ÕýÏÒ²¨
#define  max_wav_number 5
extern uint8_t convertarr[100];
#define  max_wav_fps 50000  //Êµ²â50K Å¼¶ûbug





void dac_config(void);
void Dac_Time_Hz(uint16_t hz);
void Dac_Show_Wav(uint8_t number);


#endif
