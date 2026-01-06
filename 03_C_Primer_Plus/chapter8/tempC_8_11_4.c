/*4.编写一个程序，在遇到EOF之前，把输入作为字符流读取。该程序要
报告平均每个单词的字母数。不要把空白统计为单词的字母。实际上，标点
符号也不应该统计，但是现在暂时不同考虑这么多（如果你比较在意这点，
考虑使用ctype.h系列中的ispunct()函数）。*/

#include <stdio.h>

int main(void){

    char ch,prev;
    int count_word = 1;
    int count_letter = 0;

    while((ch = getchar()) != EOF){
        if(ch != ' ' && ch != '\n'){
            count_letter++;
            prev = ch;
        }

        else if(ch == ' ' || ch == '\n'){
            
            if(prev == ' ' && ch == ' '){
                prev = ch;continue;
            }
            else if(ch == '\n'){
                printf("The %dth word has %d letters!\n",count_word,count_letter);
                count_letter = 0;
                count_word++;
                prev = ch;
                continue;
            }

            prev = ch;
            printf("The %dth word has %d letters!\n",count_word,count_letter);
            count_letter = 0;
            count_word++;
        }

        else{
            printf("Program error!");
            break;
        }
        
    }

    return 0;
}