#include<reg52.h>
void main()
{
		P2 = 0xA0;
		P0 = 0x00;
		P2 = 0xC0;P0 = 0xFF;
		P2 = 0xE0;P0 = 0xFF;
		P2 = 0x80;
		P0 = 0xFE;
		while(1)
		{
			
		}
}