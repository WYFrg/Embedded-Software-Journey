#include<reg52.h>
sbit P3_1 = P3^1;
void Delay(unsigned int t)
{
	unsigned int i, j;
	for(i = 0;i < t;i++)
	{
		for(j = 0;j < 5000;j++);
	}
}
void main()
{
	bit led_state = 0;
	P2 = 0xA0;P0 = 0x00;
	P2 = 0xC0;P0 = 0xFF;
	P2 = 0xE0;P0 = 0xFF;
	P2 = 0x80;
	P0 = 0xFF;
	P3 = 0xFF;
	while(1)
	{
		if(P3_1 == 0)
		{
		Delay(20);
		if(P3_1 == 0)
		{
			led_state = !led_state;
			if(led_state == 1)
			{
				P0 = 0XFE;
			}
			else
			{
				P0 = 0xFF;
			}
			while(P3_1 == 0);
			}	
		}
	}
}