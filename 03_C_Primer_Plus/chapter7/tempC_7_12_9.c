/*9.编写一个程序，只接受正整数输入，然后显示所有小于或等于该数的素数。*/

#include <stdio.h>

int main(void){

    int number,i;

    printf("Enter a positive integer: ");
    scanf("%d",&number);
    
    while(number-->=0){

        for(i=2;i<=number;i++){
            if(number%i==0)
                break;
        }
        if(number==i)
        printf("%d ",number);
    }
        printf("1");
    return 0;
}