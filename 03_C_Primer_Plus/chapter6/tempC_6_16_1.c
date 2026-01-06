/*1.编写一个程序，创建一个包含26个元素的数组，并在其中储存26个小
写字母。然后打印数组的所有内容。*/

#include <stdio.h>

int main(void){

    char number[26],ch;
    int index;

    for (index=0,ch = 'a';index<26;index++,ch++){
        number[index] = ch;
        printf("%c ",number[index]);
    }
    return 0;
}