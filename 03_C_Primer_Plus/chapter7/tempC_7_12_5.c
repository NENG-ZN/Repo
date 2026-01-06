/*5.使用switch重写练习4。*/

#include <stdio.h>

int main(void){

    char ch;
    int num = 0;
    char buffer[100];
    int count = 0;

    while((ch=getchar())!='#'){

        if(count>=100)break;

        switch(ch){
            case'.': buffer[count] = '!'; count++; num++; break;
            case'!': buffer[count] = '!'; buffer[count+1] = '!'; count+=2; num++; break;
            default: buffer[count] = ch; count++;
        }

    }

    printf("%s\n",buffer);
    printf("There are %d times REPLACE.\n",num);

    return 0;
}