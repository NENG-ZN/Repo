/*10.为了让程序清单9.8中的to_binary()函数更通用，编写一个to_base_n()
函数接受两个在2～10范围内的参数，然后以第2个参数中指定的进制打印第
1个参数的数值。例如，to_base_n(129， 8)显示的结果为201，也就是129的
八进制数。在一个完整的程序中测试该函数。*/

/* binary.c -- 以二进制形式打印制整数 */
#include <stdio.h>

// void to_binary(unsigned long n);
void to_base_n(unsigned long n, unsigned int scale);

int main(void)
{
    unsigned long number;
    unsigned int scale;
    printf("Enter an integer and a scale (q to quit):\n");

    while (scanf("%lu%u", &number,&scale) == 2)
    {
        printf("equivalent: ");
        // to_binary(number);
        to_base_n(number,scale);
        putchar('\n');
        printf("Enter an integer (q to quit):\n");
    }

    printf("Done.\n");
    return 0;
}

void to_base_n(unsigned long n, unsigned int scale){

    int r, temp;
    r = n % scale;
    if(n >= scale)
        to_base_n(n/scale,scale);

    temp = r % scale;
    printf("%d",temp == 0 ? 0 : temp);
    return;
}