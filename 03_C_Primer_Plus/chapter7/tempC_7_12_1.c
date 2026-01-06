/*1.编写一个程序读取输入，读到#字符停止，然后报告读取的空格数、
换行符数和所有其他字符的数量。*/

#include <stdio.h>

int main(void){

    char ch;
    int space,shift,others;
    space=shift=others=0;

    while((ch=getchar()) != '#'){

        if(ch == ' ')   
            space++;
        else if (ch == '\n')
            shift++;
        else
            others++;
    }
    printf("There are %d spaces, %d shifts, and %d otehrs.\n",space,shift,others);

    return 0;
}