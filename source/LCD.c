/*
 * LCD.c
 *
 *  Created on: Dec 14, 2025
 *      Author: Lou
 */
#include "LCD.h"

void LCD_Init(){
	SIM->SCGC5 |= SIM_SCGC5_SLCD(1); //bit 19 enable clock enable
	//GCR - General Control Register
	LCD->GCR |= LCD_GCR_CPSEL(0) //Charge Pump select disable charge pump bit 23
			 | LCD_GCR_LADJ(1) //Load Adjust low load bit 21-20
			 | LCD_GCR_VSUPPLY(1) //voltage supply control bit 17
			 | LCD_GCR_LCDDOZE(1)
			 | LCD_GCR_LCDSTP(1)
			 | LCD_GCR_LCDEN(0)
			 | LCD_GCR_SOURCE(0)
			 | LCD_GCR_ALTSOURCE(0)
			 | LCD_GCR_LCLK(5)
			 | LCD_GCR_FFR(0)
			 | LCD_GCR_DUTY(7)
			 | LCD_GCR_RVEN(0)
			 | LCD_GCR_RVTRIM(8); //reset value dont care
	//AR - Auxiliary Register
	LCD->AR |= LCD_AR_BLINK(0)//no blinking
			| LCD_AR_ALT(0)
			| LCD_AR_BLANK(0)
			| LCD_AR_BMODE(0)
			| LCD_AR_BRATE(0);
	//PEN - Pin Enable Register
	LCD->PEN[0] = 0xFF;
	LCD->PEN[1] = 0xFF;
	LCD->PEN[2] = 0xFF;
	LCD->PEN[3] = 0x00;
	//BPEN - Back Plane Enable Register
	LCD->BPEN[0] = 0xFF;
	LCD->BPEN[1] = 0x00;
	LCD->BPEN[2] = 0x00;
	LCD->BPEN[3] = 0x00;
	//WFyTOx - Waveform register
	LCD->WF[0] = 0x01;
	LCD->WF[1] = 0x02;
	LCD->WF[2] = 0x04;
	LCD->WF[3] = 0x08;
	LCD->WF[4] = 0x10;
	LCD->WF[5] = 0x20;
	LCD->WF[6] = 0x40;
	LCD->WF[7] = 0x80;
}
