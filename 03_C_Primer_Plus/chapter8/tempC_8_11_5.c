/*5.修改程序清单8.4的猜数字程序，使用更智能的猜测策略。例如，程序
最初猜50，询问用户是猜大了、猜小了还是猜对了。如果猜小了，那么下一
次猜测的值应是50和100中值，也就是75。如果这次猜大了，那么下一次猜
测的值应是50和75的中值，等等。使用二分查找（binary search）策略，如
果用户没有欺骗程序，那么程序很快就会猜到正确的答案。*/

#include <stdio.h>

int calculate( int num1,int num2);

int main(void)
{
    int guess = 50;
    char response;

    printf("Pick an integer from 1 to 100. I will try to guess it.\n");
    printf("Respond with a y if my guess is right and with\n");
    printf("an n if it is wrong.\n");
    printf("Uh...is your number %d?\n", guess);


    while ((response = getchar()) != 'y'){

        switch(response){
            case 'n':printf("Well, then, is it bigger or smaller?\n");break;
            case 'b':printf("Well, then, is it %d?\n", calculate(guess,1) );break;
            case 's':printf("Well, then, is it %d?\n", calculate(guess,2) );break;
            default:printf("Sorry, I understand only y, n, b or s.\n");
        }

        while(getchar() != '\n')
            continue;
    }
    
    printf("I knew I could do it!\n");
    return 0;
}



int calculate( int num1, int num2){     //二分法

    int down_limit = 0;
    int up_limit = 100;
    int gap = 0;

    if(num2 == 1){          //加
        
        gap = (up_limit-num1)/2;
        num1 += gap;
        up_limit /= 2;

    }
    else if(num2 == 2){     //减

    }
    else{

    }

}