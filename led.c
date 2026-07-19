/*Write an ECP to blink Active-Low Led
infinitely @500milliseconds using LPC2129*/

#include<LPC21xx.h>
void delay_ms(int ms)
{
	unsigned int i;
	for(;ms>0;ms--)
	for(i=12000;i>0;i--);
	
}

int main()
{
	PINSEL0=0x00000000;//P0.0 to P0.15 as GPIO's
	
	IODIR0=0x00000001;//P0.0 is selected as Output pin
	
	while(1)
	{
		IOCLR0=0x00000001;//Turn-on AL Led
		delay_ms(500);//delay of 500ms		
		IOSET0=0x00000001;//Turn-off AL led
		delay_ms(500);//delay of 500ms
		
	}
	
}
