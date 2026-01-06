/*12.考虑下面两个无限序列：
1.0 + 1.0/2.0 + 1.0/3.0 + 1.0/4.0 + ...
1.0 - 1.0/2.0 + 1.0/3.0 - 1.0/4.0 + ...
编写一个程序计算这两个无限序列的总和，直到到达某次数。提示：奇
数个-1 相乘得-1，偶数个-1相乘得1。让用户交互地输入指定的次数，当用
户输入0或负值时结束输入。查看运行100项、1000项、10000项后的总和，
是否发现每个序列都收敛于某值？*/

#include <stdio.h>

int main(void){

    int count;
    float i,sum1,sum2;

    printf("Enter the count number: ");
    scanf("%d",&count);
    while(count >= 1){
        sum1 = 0;
        sum2 = 0;
        for(i=1.0;i<=count;i++){
            sum1 += 1.0/i;
            sum2 -= 1.0/i;
            //printf("%f\n",i);
        }
        printf("The first calculate is: %f\n",sum1);
        printf("The second calculate is: %f\n",sum2);
        printf("Enter the next count number: ");
        scanf("%d",&count);
    }

    return 0;
}