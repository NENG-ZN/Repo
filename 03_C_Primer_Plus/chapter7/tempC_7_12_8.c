/*8.修改练习7的假设a，让程序可以给出一个供选择的工资等级菜单。使
用switch完成工资等级选择。运行程序后，显示的菜单应该类似这样：
*****************************************************************
Enter the number corresponding to the desired pay rate or action:
1) $8.75/hr 2) $9.33/hr
3) $10.00/hr 4) $11.20/hr
5) quit
*****************************************************************
如果选择 1～4 其中的一个数字，程序应该询问用户工作的小时数。程
序要通过循环运行，除非用户输入 5。如果输入 1～5 以外的数字，程序应
提醒用户输入正确的选项，然后再重复显示菜单提示用户输入。使用#define
创建符号常量表示各工资等级和税率。
*/

#include <stdio.h>
#define TAX_1 0.15
#define TAX_2 0.20
#define TAX_3 0.25


int main(void){

    int time,choice;
    float basic_salary;
    int salary = 0;
    int tax = 0;
    int income = 0;

    printf("Enter the number corresponding to the desired pay rate or action: \n");
    printf("1) $8.75/hr 2) $9.33/hr\n");
    printf("3) $10.00/hr 4) $11.20/hr\n");
    printf("5) quit\n");
    scanf("%d",&choice);


    switch(choice){
        case 1:basic_salary=8.75;break;
        case 2:basic_salary=9.33;break;
        case 3:basic_salary=10.00;break;
        case 4:basic_salary=11.20;break;
        case 5:break;
        default:printf("Enter the correct choice!\n");;
    }


    if(choice!=5){

        printf("Enter your working time in a week: ");
        scanf("%d",&time);

        if(time>40){
            time = 40 + (time-40)*1.5;
            salary = time * basic_salary;
        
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
            salary = time * basic_salary;

            if(salary>450){
                tax = time * (TAX_1 + TAX_2 + TAX_3);
            }else if(salary>300 && salary<=450){
                tax = time * (TAX_1 + TAX_2);
            }else{
                tax = time * TAX_1 ;
            }
            
            income = salary - tax;
        }

        printf("The total salary is %d, the tax is %d, and the income is %d\n",salary,tax,income);
    }

    return 0;
}
