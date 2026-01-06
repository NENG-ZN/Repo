#include <stdio.h>

char get_choice(void);
char get_first(void);
int get_int1(void);
int get_int2(void);   


int main(void){

    char ch;
    float num1,num2;
    while((ch = get_choice()) != 'q'){
        printf("Enter first number: ");
        if( 1!=scanf("%f",&num1) )
           num1 = get_int1();
        
        printf("Enter second number: ");
        if( 1!=scanf("%f",&num2) )
            num2 = get_int1();
        
        else if (ch=='d' && num2 == 0){
            num2 = get_int2();
        }
        
        switch (ch){

            case 'a':printf("%.1f + %.1f = %.2f\n\n",num1,num2,num1+num2);break;
            case 's':printf("%.1f - %.1f = %.2f\n\n",num1,num2,num1-num2);break;
            case 'm':printf("%.1f * %.1f = %.2f\n\n",num1,num2,num1*num2);break;
            case 'd':printf("%.1f / %.1f = %.2f\n\n",num1,num2,num1/num2);break;
            default: printf("Please enter the correct choice!\n\n");
        }
    }

    printf("Bye.");
    return 0; 
}



char get_choice(void){

    int ch;
    printf("Enter the operation of your choice:\n");
    printf("a. add          s. subtract\n");
    printf("m. multiply     d. divide\n");
    printf("q. quit\n");
    ch = get_first();

    while ((ch < 'a' || ch > 'z') && ch != 'q')
    {
        printf("Please respond with a, s, m, d, or q.\n");
        ch = get_first();
    }
    return ch;

}

char get_first(void){
    int ch;
    ch = getchar();
    while(getchar()!='\n')
        continue;
    return ch;
}


int get_int1(void){

    int input;
    char ch;

    while( scanf("%d",&input) != 1 ){
        while((ch = getchar()) != '\n')
            putchar(ch);//处理错误输出
        printf(" is not an integer.\n");
        printf("Please enter a number, such as 2.5 -1.78E8, or 3: ");
    }
    return input;

}

int get_int2(void){

    int input;
    char ch;

    while( scanf("%d",&input) != 1 ){
        while((ch = getchar()) != '\n')
            putchar(ch);//处理错误输出
        printf(" is not suitable.\n");
        printf("Enter a number other than 0: ");
    }
    return input;

}