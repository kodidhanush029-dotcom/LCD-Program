#include <pic.h>
#define RS RB0
#define RW RB1
#define EN RB2

void lcdcmd(unsigned char com);
void lcddat(unsigned char dat);
void delay();

void main()
{

    while(1)
    {
		TRISD=0X00;
    	PORTD=0X00;
    	TRISB=0X00;
    	PORTB=0X00;

        lcdcmd(0X38);
        delay();
        lcdcmd(0X01);
        delay();
        lcdcmd(0X06);
        delay();
        lcdcmd(0X0C);
        delay();
        lcdcmd(0X80);
        delay();

        lcddat('L');
        delay();
        lcddat('i');
        delay();
        lcddat('v');
        delay();
        lcddat('e');
        delay();

        lcdcmd(0xC0);
        delay();
        lcddat('W');
        delay();
        lcddat('i');
        delay();
        lcddat('r');
        delay();
        lcddat('e');
        delay();
    }
}

void lcdcmd(unsigned char com)
{
    PORTD = com;
    RS = 0;
    RW = 0;
    EN = 1;
    delay();
    EN = 0;
}

void lcddat(unsigned char dat)
{
    PORTD = dat;
    RS = 1;
    RW = 0;
    EN = 1;
    delay();
    EN = 0;
}

void delay()
{
    unsigned int i;
    for(i = 0; i < 1000; i++);
}
