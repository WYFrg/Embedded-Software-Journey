#include<reg52.h>
void Delay(unsigned int t)
{
	unsigned int i , j;
	for(i = 0;i < t;i++)
	{
		for(j = 0;j < 500;j++);
	}
}
void main()
{
	P2 = 0xA0;P0 = 0x00;
	P2 = 0xC0;P0 = 0xFF;
	P2 = 0xE0;P0 = 0xFF;
	P2 = 0x80;
	while(1)
	{
	  P0 = 0xFE;
		Delay(500);
		P0 = 0xFF;
		Delay(500);
	}
}