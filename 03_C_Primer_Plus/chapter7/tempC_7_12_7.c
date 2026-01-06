/*7.编写一个程序，提示用户输入一周工作的小时数，然后打印工资总
额、税金和净收入。做如下假设：
a.基本工资 = 1000美元/小时
b.加班（超过40小时） = 1.5倍的时间
c.税率： 前300美元为15%
续150美元为20%
余下的为25%
用#define定义符号常量。不用在意是否符合当前的税法。*/

#include <stdio.h>
#define BASIC_SALARY 1000
#define TAX_1 0.15
#define TAX_2 0.20
#define TAX_3 0.25


int main(void){

    int time;
    int salary = 0;
    int tax = 0;
    int income = 0;

    printf("Enter your working time in a week: ");
    scanf("%d",&time);

    if(time>40){
        time = 40 + (time-40)*1.5;
        salary = time * 1000;

        if(salary>450){
            tax = 300*TAX_1 + 150*TAX_2 + (salary-450)*TAX_3;
        }else if(salary<=450 && salary>300){
            tax = 300*TAX_1 +(salary-300)*TAX_2;               
        }else{
            tax = salary*TAX_1;
        }

        income = salary - tax;
    }
    else{
        salary = time * 1000;

        if(salary>450){
            tax = 300*TAX_1 + 150*TAX_2 + (salary-450)*TAX_3;
        }else if(salary<=450 && salary>300){
            tax = 300*TAX_1 +(salary-300)*TAX_2;               
        }else{
            tax = salary*TAX_1;
        }
        
        income = salary - tax;
    }

    printf("The total salary is %d, the tax is %d, and the income is %d\n",salary,tax,income);

    return 0;
}