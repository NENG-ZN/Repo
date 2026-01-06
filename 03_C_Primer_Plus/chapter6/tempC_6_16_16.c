/*16.Daphne以10%的单利息投资了100美元（也就是说，每年投资获利相
当于原始投资的10%）。Deirdre以 5%的复合利息投资了 100 美元（也就是
说，利息是当前余额的 5%，包含之前的利息）。编写一个程序，计算需要
多少年Deirdre的投资额才会超过Daphne，并显示那时两人的投资额。*/

#include <stdio.h>

int main(void){

    const float temp1 = 0.1;
    const float temp2 = 0.05;
    float value1,value2;
    int i,j;

    for(i=1,value1=value2=100;i<40;i++){
        value1 += 100*temp1;
        value2 += value2*temp2;
        printf("At year %d, Daphene is %f, and Deirdre is %f.\n",i,value1,value2);
        if(value2>value1)printf("it's this year!!\n\n\n");
    }


    return 0;
}