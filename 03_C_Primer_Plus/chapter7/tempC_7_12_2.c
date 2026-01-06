/*2.编写一个程序读取输入，读到#字符停止。程序要打印每个输入的字
符以及对应的ASCII码（十进制）。一行打印8个字符。建议:使用字符计数
和求模运算符（%）在每8个循环周期时打印一个换行符。 */

#include <stdio.h>

int main(void){

    char ch;
    int count = 0;

    while((ch=getchar())!='#'){
        if(count%9 != 0){
            printf("%c %d ",ch,ch);
        }
        else {
            count = 0;
            printf("\n");
        }
        count++;
    }

    return 0;
}