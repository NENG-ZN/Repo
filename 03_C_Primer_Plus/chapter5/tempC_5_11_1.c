/*1.编写一个程序，把用分钟表示的时间转换成用小时和分钟表示的时
间。使用#define或const创建一个表示60的符号常量或const变量。通过while
循环让用户重复输入值，直到用户输入小于或等于0的值才停止循环。*/

#include <stdio.h>

int main(void)
{
    const int transfer=60;
    int time1=1;
    while(time1>0){

    printf("Enter a number of time in minutes: ");
    scanf("%d",&time1);
    printf("It is %d hours %d minutes.\n",time1/transfer,time1%transfer);

    }
    return 0;
}