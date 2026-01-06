/*6.编写并测试一个函数，该函数以3个double变量的地址作为参数，把最
小值放入第1个变量，中间值放入第2个变量，最大值放入第3个变量。*/

#include <stdio.h>

void refer(double *num1, double *num2, double *num3){
    double temp;

    if(*num1 > *num2){
        if(*num1 > *num3){
            if(*num2 > *num3){//1,2,3
                temp = *num1;   *num1 = *num3; *num3 = temp;
            }
            else{//1,3,2
                temp = *num1; *num1 = *num2; *num2 = *num3; *num3 = temp;
            }
        }
        else{//3,1,2
            temp = *num1; *num1 = *num3;  *num3 = *num2; *num2 = temp;
        }
    }
    else{
        if(*num2> *num3){
            if(*num1 > *num3){//2,1,3
                temp = *num1; *num1 = *num3;  *num3 = *num2; *num2 = temp;
            }
            else{//2,3,1
                temp = *num2; *num2 = *num3;  *num3 = temp;
            }
        }
        // else{//3,2,1
        // }
    }
}

int main(void){

    double num1 = 1221.22;
    double num2 = 133.2212;
    double num3 = 44.23232;

    printf("num1 is %f, num2 is %f, num3 is %f\n",num1,num2,num3);
    refer(&num1,&num2,&num3);
    printf("num1 is %f, num2 is %f, num3 is %f\n",num1,num2,num3);

    return 0;
}