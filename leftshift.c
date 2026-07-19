/*Write an ECP to left shift 8 AH Leds
one by one using LPC2129*/
#include<LPC21xx.h>
#include"delay_header.h"

int main()
{
	unsigned int i;
	IODIR0=0x000000FF;	
while(1)
{
for(i=0;i<8;i++)
{
IOSET0=(1<<i);//A.H LED ON
delay_millisec(500);
IOCLR0=(1<<i);//A.H LED OFF
}			
}	
}
