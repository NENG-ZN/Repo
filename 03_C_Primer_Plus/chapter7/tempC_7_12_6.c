/*6.编写程序读取输入，读到#停止，报告ei出现的次数。
注意
该程序要记录前一个字符和当前字符。用“Receive your eieio award”这
样的输入来测试。*/

#include <stdio.h>

int main(void){

    char ch,prev;
    int count = 0;
    int num = 0;
    

    while((ch=getchar())!='#'){
        
        if(prev=='e' && ch=='i'){
            num++;
        }
        prev = ch;
        printf("%c %c\n",prev,ch);
    }

    printf("%d",num);
    return 0;
}