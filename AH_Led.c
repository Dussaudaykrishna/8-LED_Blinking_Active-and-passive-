/*Write an ECP to blink Active-High Led
infinitely @500ms delay using LPC2129 MC*/
#include<LPC21xx.h>
#include"delay_header.h"

int main()
{
	IODIR0=0x00000002;//P0.1 is selected as O/P pin
	
	IOSET0=0x00000002;//Power-on AH-Led
	
	delay_ms(500);
	
	IOCLR0=0x00000002;//Power-off AH-Led
	
	delay_ms(500);
	
	
}
