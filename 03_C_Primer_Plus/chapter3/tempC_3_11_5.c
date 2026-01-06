/*5.一年大约有3.156×107秒。
编写一个程序，提示用户输入年龄，然后显
示该年龄对应的秒数。*/

#include <stdio.h>

int main(void)
{
    int age_year;
    double age_second;
    printf("Enter your age: ");
    scanf("%d",&age_year);
    age_second = age_year * 3.156 * 107;
    printf("the point is %e",age_second);
    return 0;
}