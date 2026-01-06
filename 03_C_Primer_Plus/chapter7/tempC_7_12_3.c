/*3.编写一个程序，读取整数直到用户输入 0。输入结束后，程序应报告
用户输入的偶数（不包括 0）个数、这些偶数的平均值、输入的奇数个数及
其奇数的平均值。*/

#include <stdio.h>

int main(void){

    int ch;
    int num1,average1,sum1;
    int num2,average2,sum2;
    num1=num2=average2=sum1=sum2=0;

    scanf("%d",&ch);

    while(ch!=0){

        if(ch%2==0){
            sum1+=ch;
            num1++;
        }
        else{
            sum2+=ch;
            num2++;
        }
        scanf("%d ",&ch);
    }
    average1 = sum1/num1;
    average2 = sum2/num2;    

    printf("偶数：%d,平均值：%d\n",num1,average1);
    printf("奇数：%d,平均值：%d\n",num2,average2);

    return 0;
}