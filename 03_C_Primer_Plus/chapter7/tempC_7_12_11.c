/*11.ABC 邮购杂货店出售的洋蓟售价为 2.05 美元/磅，甜菜售价为 1.15
美元/磅，胡萝卜售价为 1.09美元/磅。在添加运费之前，100美元的订单有
5%的打折优惠。少于或等于5磅的订单收取6.5美元的运费和包装费，5磅～
20磅的订单收取14美元的运费和包装费，超过20磅的订单在14美元的基础上
每续重1磅增加0.5美元。编写一个程序，在循环中用switch语句实现用户输
入不同的字母时有不同的响应，即输入a的响应是让用户输入洋蓟的磅数，b
是甜菜的磅数，c是胡萝卜的磅数，q 是退出订购。程序要记录累计的重
量。即，如果用户输入 4 磅的甜菜，然后输入 5磅的甜菜，程序应报告9磅
的甜菜。然后，该程序要计算货物总价、折扣（如果有的话）、运费和包装
费。随后，程序应显示所有的购买信息：物品售价、订购的重量（单位：
磅）、订购的蔬菜费用、订单的总费用、折扣（如果有的话）、运费和包装
费，以及所有的费用总额。*/

#include <stdio.h>

int main(void){

    const float cost_a=2.05;
    const float cost_b=1.15;
    const float cost_c=1.09;
    const float discount = 0.05;

    float price_a=0;float price_b=0;float price_c=0;
    float price_discount = 0;float price = 0;
    int pounds_a=0;int pounds_b=0;int pounds_c=0;
    int choice;int pounds = 0;
    int temp=0;
    printf("洋蓟售价为 2.05 美元/磅\n甜菜售价为 1.15美元/磅\n胡萝卜售价为 1.09美元/磅\n");

    while(choice!='q'){

        printf("What kind of food do you have? (q to exit)\n");
        printf("a)洋蓟 b)甜菜 c)胡萝卜\n");
        scanf("%c",&choice);

        switch(choice){
            case 'a':
                printf("How many 洋蓟 do you buy?\n");
                scanf("%d",&temp);pounds_a+=temp;price_a+=temp*cost_a;temp=0;
                printf("It's totally %d pounds 洋蓟\n\n",pounds_a);break;
            case 'b':
                printf("How many 甜菜 do you buy?\n");
                scanf("%d",&temp);pounds_b+=temp;price_b+=temp*cost_b;temp=0;
                printf("It's totally %d pounds 甜菜\n\n",pounds_b);break;
            case 'c':
                printf("How many 胡萝卜 do you buy?\n");
                scanf("%d",&temp);pounds_c+=temp;price_c+=temp*cost_c;temp=0;
                printf("It's totally %d pounds 胡萝卜\n\n",pounds_c);break;
            default:
                break;
        }


    }


    pounds = pounds_a+pounds_b+pounds_c;
    printf("\nYou have all the food %d pounds\n",pounds);
    printf("洋蓟 %d pounds, 甜菜 %d pounds, 胡萝卜 %d pounds\n",pounds);
    price = price_a+price_b+price_c;
    printf("\nAll the foods is $%.2f\n",price);   
    printf("洋蓟 $%.2f, 甜菜 $%.2f, 胡萝卜 $%.2f,\n",price);
    if(price>100){
        price_discount = price * discount;
        printf("Your discount is %f",price_discount);
    }else printf("No discount!\n");

    return 0;
}