#include<LPC21xx.h>
#include"delay_header.h"
int main()
{
	signed int left,right;
	IODIR0=0x000000FF;
	
	while(1)
	{
	
		
		//convergence pattern
		for(left=0, right=7;left<=right;left++,right--)
		{
			IOSET0=(1<<left) | (1<<right);
      delay_millisec(500);
      IOCLR0=(1<<left) | (1<<right);			
			
		}
		
	
		
		//Divergence pattern
		for(left=4,right=3;left<8 && right>=0;left++,right--)
		{
			IOSET0=(1<<left) | (1<<right);
			delay_millisec(500);
			IOCLR0=(1<<left) | (1<<right);			
			
		}
		
		
	}
	
	
}