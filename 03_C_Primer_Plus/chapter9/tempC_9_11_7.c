/*7.编写一个函数，从标准输入中读取字符，直到遇到文件结尾。程序要
报告每个字符是否是字母。如果是，还要报告该字母在字母表中的数值位
置。例如，c和C在字母表中的位置都是3。合并一个函数，以一个字符作为
参数，如果该字符是一个字母则返回一个数值位置，否则返回-1。*/

#include <stdio.h>
#include <ctype.h>

int report(char th){

    int location;
    if ( isalpha(th) == 2 || isalpha(th) == 1)
        if(th >= 'a' && th <= 'z')
            location = th - 'a' +1;
        else if(th>='A' && th<='Z')
            location = th - 'A' +1;
    else    
        location = -1;
        
    return location;
}

int main(void){

    printf("The location is %d.\n",report('R'));
    return 0;
}
