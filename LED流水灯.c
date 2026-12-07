#include<reg52.h>
void Delay(unsigned int t)
{
	unsigned int i ,j;
	for(i = 0;i < t;i++)
	{
		for(j = 0;j < 500;j++);
	}
}
void main()
{
	unsigned char i;
	P2 = 0xA0;P0 = 0x00;
	P2 = 0xC0;P0 = 0xFF;
	P2 = 0xE0;P0 = 0xFF;
	P2 = 0x80;
	while(1)
	{
		for(i = 0;i < 8;i++)
		{
			P0 = ~( 1 << i);
			Delay(500);
		}
	}
}     
		