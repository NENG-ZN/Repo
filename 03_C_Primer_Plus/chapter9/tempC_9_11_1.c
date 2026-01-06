/*1.设计一个函数min(x, y)，返回两个double类型值的较小值。在一个简单
的驱动程序中测试该函数。*/

#include <stdio.h>

double min(double x, double y){
    if(x>y) return y;
    else return x;
}

int main(void){
    printf("The number is %.2f",min(32.23,12.23));
    return 0;
}

