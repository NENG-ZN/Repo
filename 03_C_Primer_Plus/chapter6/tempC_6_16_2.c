/*2.使用嵌套循环，按下面的格式打印字符：
$
$$
$$$
$$$$
$$$$$*/

#include <stdio.h>

int main(void){

    int i,j;
    
    for(i=5;i>=1;i--){
        for(j=5;j>=i;j--){
            printf("$");
        }
        printf("\n");
    }


    return 0;
}