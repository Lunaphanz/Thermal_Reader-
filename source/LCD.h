/*
 * LCD.h
 *
 *  Created on: Dec 14, 2025
 *      Author: Lou
 */

#ifndef LCD_H_
#define LCD_H_

void LCD_Init(void);
void LCD_Clear(void);

void LCD_DisplayInt(int value);
void LCD_DisplayFixed1(int value_times10);
void LCD_DisplayChars4(char c0, char c1, char c2, char c3);

void LCD_SetDecimalPoint(bool on);
void LCD_SetColon(bool on);

#endif /* LCD_H_ */
