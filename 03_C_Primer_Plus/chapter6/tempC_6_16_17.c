/*17.Chuckie Lucky赢得了100万美元（税后），他把奖金存入年利率8%的
账户。在每年的最后一天， Chuckie取出10万美元。编写一个程序，计算多
少年后Chuckie会取完账户的钱？*/


#include <stdio.h>

int main(void){

    const float rate = 0.08;
    int count;
    long money = 1000000;

    for(count=1;count<50;count++){
        money += money * rate - 100000;
        printf("at year %d, %d\n",count,money);
        if(money<0){
            printf("it's this year!\n\n\n");
            break;
        }
    }


    return 0;
}