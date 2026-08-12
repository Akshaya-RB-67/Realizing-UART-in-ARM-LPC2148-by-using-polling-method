#include \<LPC214x.h>
int main(void)
{
unsigned int divisor;
char ch;

```
PINSEL0 = (PINSEL0 & ~0x0F) | 0x05; 

U0LCR = 0x83; 

divisor = 12000000 / (16 * 9600); 

U0DLL = divisor & 0xFF; 
U0DLM = divisor >> 8; 
U0LCR = 0x03; 

while(1) 
{ 
    while(!(U0LSR & 0x01)); 
    ch = U0RBR; 

    while(!(U0LSR & 0x20)); 
    U0THR = ch; 
} 
```

}                                                        enaku github la upload pannanum description ready panni kudupiya
