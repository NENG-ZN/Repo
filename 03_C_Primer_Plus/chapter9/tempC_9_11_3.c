/*3.编写一个函数，接受3个参数：一个字符和两个整数。字符参数是待
打印的字符，第1个整数指定一行中打印字符的次数，第2个整数指定打印指
定字符的行数。编写一个调用该函数的程序。*/ 

#include <stdio.h>

void chline(char ch, int i, int j){
    int line,row;
    for(line=0;line<i;line++){
        for(row=0;row<j;row++){
            printf("%c",ch);
        }
        printf("\n");
    }
}

int main(void){
    chline('*',5,5);
    return 0;
}