/*9.使用递归函数重写编程练习8。*/
#include <stdio.h>

double power_temp(double n, int p, double pow);

int main(void)
{
    double x, xpow;
    int exp;

    printf("Enter a number and the positive integer power");
    printf(" to which\nthe number will be raised. Enter q");
    printf(" to quit.\n");

    while (scanf("%lf%d", &x, &exp) == 2)
    {
        xpow = power_temp(x, exp, 1); // 函数调用
        printf("%.3g to the power %d is %.5g\n", x, exp, xpow);
        printf("Enter next pair of numbers or q to quit.\n");
    }

    printf("Hope you enjoyed this power trip -- bye!\n");
    return 0;
}

double power_temp(double n, int p, double pow){
    int i = p;

    if(i!=0){
        if(p>0){
            pow = pow * n;
        }
        else if(p<0){
            pow = pow * (1/n);
        }
        else if(p==0 && n!=0){
            pow = 1;
        }
        else if(n==0 && p!=0){
            pow = 0;
        }
        else if(n==0 && p==0){
            printf("No defination!\n");
            pow = 1;
        }
        
        if(i>0)i--;    
        if(i<0)i++;    
        power_temp(n,p-1,pow);
    }


    return pow;
}