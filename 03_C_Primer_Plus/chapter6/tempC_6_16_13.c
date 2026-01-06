/*13.编写一个程序，创建一个包含8个元素的int类型数组，分别把数组元
素设置为2的前8次幂。使用for循环设置数组元素的值，使用do while循环显
示数组元素的值。*/

#include <stdio.h>
#include <math.h>

int main(void){

    int number[8];
    int i=0;
    int j=0;

    for (;i<8;i++){
        number[i] = pow(2,i+1);
    }


    do{
        printf("%d\n",number[j]);
        j++;
    }while(j<8);

    return 0;
}