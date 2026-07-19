/*Write an ECP to blink 8 AL-Leds infinitely
@500 milliseconds using LPC2129 MC*/

#include<LPC21xx.h>
#include"delay_header.h"
int main()
{

IODIR0=0x000000FF;//Selected as P0.0 to P0.7 as Output pins

while(1)
{
IOCLR0=0x000000FF;//Turn-on AL_LEDS
delay_millisec(500);
IOSET0=0x000000FF;//Turn-off AL_LEDS
delay_millisec(500);
	
}	
	
}