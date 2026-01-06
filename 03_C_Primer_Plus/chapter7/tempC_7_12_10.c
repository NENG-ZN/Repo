/*10.1988年的美国联邦税收计划是近代最简单的税收方案。它分为4个类
别，每个类别有两个等级。
下面是该税收计划的摘要（美元数为应征税的收入）：
单身            17850美元按15%计，超出部分按28%计算
户主            23900美元按15%计，超出部分按28%计算
已婚，共有       29750美元按15%计，超出部分按28%计算
已婚，离异       14875美元按15%计，超出部分按28%计算
例如，一位工资为20000美元的单身纳税人，应缴纳税费
0.15×17850+0.28×（20000−17850）美元。编写一个程序，让用户指定缴纳
税金的种类和应纳税收入，然后计算税金。程序应通过循环让用户可以多次
输入。*/

#include <stdio.h>

int main(void){

    const float tax1=0.15;
    const float tax2=0.18;
    const int edge_1 = 17850;
    const int edge_2 = 23900;
    const int edge_3 = 29750;
    const int edge_4 = 14875;

    int choice,tax;
    float income;
    printf("1)单身  2)户主  3)已婚，共有  4)已婚，离异\n");
    printf("Enter a choice: ");
    scanf("%d",&choice);

    printf("Enter your income without paying tax:");
    scanf("%f",&income);
    while(income!=0){

        switch(choice){
            case 1:
                if(income>edge_1){tax=edge_1*tax1+(income-edge_1)*tax2;break;}
                else{tax=income*tax1;break;}
            case 2:
                if(income>edge_2){tax=edge_2*tax1+(income-edge_2)*tax2;break;}
                else{tax=income*tax1;break;}
            case 3:
                if(income>edge_3){tax=edge_3*tax1+(income-edge_3)*tax2;break;}
                else{tax=income*tax1;break;}
            case 4:
                if(income>edge_4){tax=edge_4*tax1+(income-edge_4)*tax2;break;}
                else{tax=income*tax1;break;}
            default:printf("Enter the correct choice!!!");
        }
        printf("Your tax is supposed to be %d\n",tax);
        printf("Enter your income without paying tax:(0 to exit)");
        scanf("%f",&income);
    }
    return 0;
}