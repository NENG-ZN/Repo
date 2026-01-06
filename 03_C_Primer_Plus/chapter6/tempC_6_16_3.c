/*3.使用嵌套循环，按下面的格式打印字母：
F
FE
FED
FEDC
FEDCB
FEDCBA*/

#include <stdio.h>
int main(void){

    char temp = 'F';
    int i,j;

    for(i=6;i>=1;i--){
        temp = 'F';
        for(j=6;j>=i;j--){
            printf("%c",temp--);
        }
        printf("\n");
    }

    return 0;
}