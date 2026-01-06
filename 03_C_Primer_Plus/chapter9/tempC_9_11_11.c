/*11.编写并测试Fibonacci()函数，该函数用循环代替递归计算斐波那契数。*/

#include <stdio.h>

unsigned long Fibonacci(unsigned n)
{
    if (n > 2)
        return Fibonacci(n-1) + Fibonacci(n-2);
    else
        return 1;
}


int main(void){

    printf("%ld",Fibonacci(15));

    return 0;
}