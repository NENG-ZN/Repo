/*2.编写一个程序，要求提示输入一个ASCII码值（如，66），然后打印
输入的字符。*/

#include <stdio.h>

int main(void)
{
    int num;
    printf("Enter a number of ASCII: ");
    scanf("%d",&num);
    printf("the number is %c",num);
    return 0;
}