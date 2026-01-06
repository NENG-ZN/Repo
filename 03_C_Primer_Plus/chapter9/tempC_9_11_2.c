/*2.设计一个函数chline(ch, i, j)，打印指定的字符j行i列。在一个简单的驱
动程序中测试该函数。*/

#include <stdio.h>

void chline(char ch, int i, int j){
    int temp1,temp2;
    for(temp1=0;temp1<i;temp1++){
        for(temp2=0;temp2<j;temp2++){
            printf("%c ",ch);
        }
        printf("\n");
    }
}

int main(void){
    chline('*',3,3);
    return 0;
}

