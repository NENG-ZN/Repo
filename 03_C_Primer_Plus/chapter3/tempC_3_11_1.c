/*1.通过试验（即编写带有此类问题的程序）观察系统如何处理整数上
溢、浮点数上溢和浮点数下溢的情况。*/

#include <stdio.h>

int main(void)
{
    int int_overflow = 65536;
    printf("the overflow state of int is %d",int_overflow);
    return 0;
}