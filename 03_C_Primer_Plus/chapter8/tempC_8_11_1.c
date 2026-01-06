/*1.设计一个程序，统计在读到文件结尾之前读取的字符数。*/

#include <stdio.h>

int main(void){

    char ch;
    int count = 0;

    printf("Enter some sentences: ");
    while((ch = getchar()) != EOF){
        count++;
    }
    printf("There is total number: %d",count);

    return 0;
}