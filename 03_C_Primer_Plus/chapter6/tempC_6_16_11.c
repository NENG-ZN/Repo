/*11.编写一个程序，在数组中读入8个整数，然后按倒序打印这8个整
数。*/

#include <stdio.h>

int main(void){

    int number[8];
    int i,j;
    for(i=0;i<=7;i++){
        printf("Enter the %dth number: ",i+1);
        scanf("%d",&number[i]);
    }
    for(j=7;j>=0;j--){
        printf("%d ",number[j]);
    }
    return 0;
}