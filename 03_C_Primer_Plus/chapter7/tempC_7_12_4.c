/*4.使用if else语句编写一个程序读取输入，读到#停止。用感叹号替换句
号，用两个感叹号替换原来的感叹号，最后报告进行了多少次替换。*/

#include <stdio.h>

int main(void){

    char ch;
    int num = 0;
    char buffer[100];
    int count =0;

    while((ch=getchar())!='#'){
        
        if(count>=100)break;

        if(ch=='.'){
            num++;
            buffer[count] = '!';
            count++;
        }
        else if(ch=='!'){

            num++;
            buffer[count] = '!';
            buffer[count+1] = '!';
            count+=2;
        }
        else{
            buffer[count] = ch;
            count++;
        }
    }
    printf("%s\n",buffer);
    printf("There are %d times REPLACE.\n",num);
    return 0;
}