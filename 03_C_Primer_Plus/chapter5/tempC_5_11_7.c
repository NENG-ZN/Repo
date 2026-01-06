/*7.编写一个程序，提示用户输入一个double类型的数，并打印该数的立
方值。自己设计一个函数计算并打印立方值。main()函数要把用户输入的值
传递给该函数。*/

#include <stdio.h>

float calcu(float n);
int main(void)
{
    float number,result;

    printf("Enter a double number: ");
    scanf("%f",&number);
    printf("%f\n",number);

    result = calcu(number);
    printf("it is %f",result);

    return 0;
}

float calcu(float n)
{
    float ans;
    ans = n*n*n;
    return ans;
}