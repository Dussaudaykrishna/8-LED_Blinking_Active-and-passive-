/*Write an ECP to blink two-Active Low
Leds infinitely  @1 second using LPC2129 MC
Assume : AL_Leds are connected to P0.0 & P0.1*/
#include<LPC21xx.h>
#include"delay_header.h"

int main()
{
	PINSEL0=0x00000000;//P0.0 to P0.15 are selected as GPIO's
	
	IODIR0=0x00000003;//P0.0 & P0.1 is selected as O/P pins
	while(1)
	{
	IOCLR0=0x00000003;//Power-on AL_Leds
	delay_ms(1000);//delay of 1000 millisecs
	IOSET0=0x00000003;//Power-off AL_Leds
	delay_ms(1000);//delay of 1000 milliseconds	
	}	
	
}