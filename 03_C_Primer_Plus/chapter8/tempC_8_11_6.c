/*6.修改程序清单8.8中的get_first()函数，让该函数返回读取的第1个非空
白字符，并在一个简单的程序中测试。*/


#include <stdio.h>
// #include <ctype.h>

char get_first(void)
{
int ch;
ch = getchar();
while ( ch==' ' || ch =='\n' || ch=='\t' )
continue;
return ch;
}

int main(void){

    char th = ' ';
    while( th==' ' || th =='\n' || th=='\t' ){
        th = get_first();
        putchar(th);
    }

    return 0;
}
