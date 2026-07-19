/*Write an ECP to blink two-AH Leds
infinitely @500milliseconds using LPC2129*/

#include<LPC21xx.h>
#include"delay_header.h"
#define AH_LED1 1<<0
#define AH_LED2 1<<1
/*int main()
{
	IODIR0=0x00000003;
	while(1)
	{
		IOSET0=0x00000003;//Turn-on AH_LEDS
		delay_ms(500);
		IOCLR0=0x00000003;//Turn-off AH_LEDS
		delay_ms(500);	
		
	}
	
}*/

int main()
{
	IODIR0=AH_LED1|AH_LED2;
	
	while(1)
	{
	IOSET0=AH_LED1|AH_LED2;
	delay_ms(500);
	IOCLR0=AH_LED1|AH_LED2;
	delay_ms(500);
		
	}
	
}

