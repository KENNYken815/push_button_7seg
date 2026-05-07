unsigned char seg[10] =
{
0xC0,
0xF9,
0xA4,
0xB0,
0x99,
0x92,
0x82,
0xF8,
0x80,
0x90
};

void main()
{
int i;

ADCON1 = 0x0F;
CMCON  = 0x07;

TRISD = 0x00;
TRISE = 0x03;

PORTD = 0x00;

while(1)
{

if(PORTE.F0 == 1)
{
for(i=0; i<=9; i++)
{
PORTD = seg[i];
delay_ms(500);
}
}


if(PORTE.F1 == 1)
{
for(i=9; i>=0; i--)
{
PORTD = seg[i];
delay_ms(500);
}
}
}
}