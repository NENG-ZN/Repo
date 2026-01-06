/*3.编写一个程序把你的年龄转换成天数，并显示这两个值。这里不用考
虑闰年的问题。*/
#include <stdio.h>

int main(void)
{
    int age;

    age = 22;
    printf("I am %d years old\n",age);
    printf("And I am already %d days old",age*365);
    return 0;   
}