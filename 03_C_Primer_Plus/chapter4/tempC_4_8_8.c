/*8.编写一个程序，提示用户输入旅行的里程和消耗的汽油量。然后计算
并显示消耗每加仑汽油行驶的英里数，显示小数点后面一位数字。接下来，
使用1加仑大约3.785升，1英里大约为1.609千米，把单位是英里/加仑的值转
换为升/100公里（欧洲通用的燃料消耗表示法），并显示结果，显示小数点
后面 1 位数字。注意，美国采用的方案测量消耗单位燃料的行程（值越大越
好），而欧洲则采用单位距离消耗的燃料测量方案（值越低越好）。使用
#define 创建符号常量或使用 const 限定符创建变量来表示两个转换系数。*/

#include <stdio.h>

int main(void)
{
    
    float distance,gallon;
    const float transfer1 = 3.785;
    const float transfer2 = 1.609;

    printf("Enter the distance of travelling in miles: ");
    scanf("%f",&distance);
    printf("Enter the cost of gas in gallon: ");
    scanf("%f",&gallon);
    printf("You drive %f kilometers via %fl gas\n",distance*transfer2,gallon*transfer1);
    printf("the actual cost is %.1f",100*(gallon*transfer1)/(distance*transfer2));

    return 0;
}