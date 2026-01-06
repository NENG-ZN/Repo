/*9.修改练习8，使用一个函数返回计算的结果。*/

#include <stdio.h>

float calc(float num1,float num2);

int main(void){

    float num1,num2;
    printf("Enter two float number: ");
    
    while(2==scanf("%f %f",&num1,&num2)){

        printf("%f\n",calc(num1,num2));
        printf("Enter two float number: ");
    }
    return 0;
}

float calc(float num1,float num2){

    return (num1-num2)/(num1*num2);

}
