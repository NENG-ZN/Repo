/*5.编写并测试一个函数larger_of()，该函数把两个double类型变量的值替
换为较大的值。例如， larger_of(x, y)会把x和y中较大的值重新赋给两个变
量。*/

#include <stdio.h>

void larger_of(double *x, double *y){
    if(*x > *y)
        *y = *x;
    else 
        *x = *y;

}

int main(void){
    double x = 1121.33;
    double y = 98.23;
    printf("x is %.2f, and y is %.2f\n",x,y);
    larger_of(&x, &y);
    printf("x is %.2f, and y is %.2f\n",x,y);
    return 0;
}