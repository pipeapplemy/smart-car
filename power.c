#include <REGX52.H>
#include "power.h"

void moter_forward(){
	IN1=1;
	IN2=0;
	IN3=1;
	IN4=0;
}

void moter_backward(){
	IN1=0;
	IN2=1;
	IN3=0;
	IN4=1;
}

void moter_left(){
	IN1=0;
	IN2=0;
	IN3=1;
	IN4=0;
}

void moter_right(){
	IN1=1;
	IN2=0;
	IN3=0;
	IN4=0;
}

void moter_stop(){
	IN1=0;
	IN2=0;
	IN3=0;
	IN4=0;
}

void UART_Init(){
	SCON=0x50;
	PCON&=0x7F;
	TMOD&=0x0F;
	TMOD|=0x20;
	TL1=0xFD;
	TH1=0xFD;
	ET1=0;
	TR1=1;
	PS=1;
	EA=1;
	ES=1;
}