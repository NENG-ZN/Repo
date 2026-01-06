/*6.编写一个程序打印一个表格，每一行打印一个整数、该数的平方、该
数的立方。要求用户输入表格的上下限。使用一个for循环。*/

#include <stdio.h>

int main(void){

    int up,down,i;
    printf("Enter the limit of chart: ");
    scanf("%d %d",&up,&down);

    int scale = down-up+1;

    for(i=1;i<=scale;i++,up++){
        printf("%6d  %6d  %6d\n",up,up*up,up*up*up);
    }

    return 0;
}