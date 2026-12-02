#include <REGX52.H>

void Timer0_Init(){
	ET0=1;
	EA=1;
	TR0=1;
	PT0=0;
	TL0=0xF6;
	TH0=0xFF;
	TMOD &= 0xF0;	
	TMOD |= 0x01;	
}