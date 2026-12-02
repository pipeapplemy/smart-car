#include <at89c51RC2.h>
#include "power.h"
#include "Delay.h"
#include "Timer0.h"

unsigned char now_state='0';
unsigned char speed=60;

void main()
{
	UART_Init();
	Timer0_Init();
	while(1){
		switch(now_state){
			case '1':
				moter_forward();	break;
			case '2':
				moter_backward();	break;
			case '3':
				moter_left();	break;
			case '4':
				moter_right();	break;
			case '0':
				moter_stop();	break;
		}
	}
}

void UART_Routine() interrupt 4
{	
    unsigned char received=SBUF;
	RI=0;
	switch(received){
		case '1':	now_state='1';	break;
		case '2':	now_state='2';	break;
		case '3':	now_state='3';	break;
		case '4':	now_state='4';	break;
		case '+':	
			if(speed<95) speed+=5;	break;
		case '-':
			if(speed>5) speed-=5;	break;
		case '5':	speed=50;	break;
		case '6':	speed=60;	break;
		case '7':	speed=70;	break;
		case '8':	speed=80;	break;
		case '9':	speed=90;	break;
		default:	now_state='0';	break;
	}
}

void Timer0_ISR() interrupt 1{
	static unsigned int pwm_count=0;
	TL0=0xF6;
	TH0=0xFF;
//	P2_0=0;
	pwm_count++;
	if(pwm_count>=100) pwm_count=0;
	
	if(now_state!='0'){
		P2_0=0;
		if(pwm_count<speed){
			ENA=1;
			ENB=1;
		}else{
			ENA=0;
			ENB=0;
		}
	}else{
//		P2_0=0;
		ENA=0;
		ENB=0;
	}
}
