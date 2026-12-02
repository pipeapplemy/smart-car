#ifndef __POWER_H__
#define __POWER_H

sbit IN1=P1^0;
sbit IN2=P1^1;
sbit IN3=P1^2;
sbit IN4=P1^3;
sbit ENA=P3^5;
sbit ENB=P3^6;

void moter_forward();
void moter_backward();
void moter_left();
void moter_right();
void moter_stop();
void UART_Init();
#endif