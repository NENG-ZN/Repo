/*5.编写一个程序，提示用户输入大写字母。使用嵌套循环以下面金字塔
型的格式打印字母：
A
ABA
ABCBA
ABCDCBA
ABCDEDCBA
打印这样的图形，要根据用户输入的字母来决定。例如，上面的图形是
在用户输入E后的打印结果。
提示：用外层循环处理行，每行使用3个内层循环，分别处理空格、以升序打印字母、以降序打印字母。*/

#include <stdio.h>

int main(void){

    char input;
    scanf("%c",&input);
    char temp1 = 'A';
    int temp2 = input - temp1;
    int i,j,k,l;

    for (i=1;i<=temp2+1;i++){
        char temp1 = 'A';
        for(j=1;j<=i;j++){
            printf("%c",temp1++);
        }
        for(k=1,temp1-=2;k<=i-1;k++){
            printf("%c",temp1--);
        }
        printf("\n");
    }
    



    return 0;
}
