/*3.编写一个程序，在遇到 EOF 之前，把输入作为字符流读取。该程序
要报告输入中的大写字母和小写字母的个数。假设大小写字母数值是连续
的。或者使用ctype.h库中合适的分类函数更方便。*/

#include <stdio.h>

int main(void){

    char ch;
    int count_uppercase = 0;
    int count_lowercase = 0;

    while((ch = getchar()) != EOF){
        if(ch >= 'A' && ch <= 'Z')
            count_uppercase++;
        else if(ch >= 'a' && ch <= 'z')
            count_lowercase++;
        else
            continue;
    }

    printf("The number of uppercase is %d.\n",count_uppercase);
    printf("The number of lowercase is %d.\n",count_lowercase);    

    return 0;
}