/*4.两数的调和平均数这样计算：先得到两数的倒数，然后计算两个倒数
的平均值，最后取计算结果的倒数。编写一个函数，接受两个double类型的
参数，返回这两个参数的调和平均数。*/

#include <stdio.h>

double average(double x, double y){
    return 1/(1/x+1/y);
}

int main(void){
    printf("The average number is %.2f",average(1.1,2.2));
    return 0;
}