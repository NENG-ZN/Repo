/*4.编写一个程序，提示用户输入一个身高（单位：厘米），并分别以厘
米和英寸为单位显示该值，允许有小数部分。程序应该能让用户重复输入身
高，直到用户输入一个非正值。其输出示例如下：
Enter a height in centimeters: 182
182.0 cm = 5 feet, 11.7 inches
Enter a height in centimeters (<=0 to quit): 168.7
168.0 cm = 5 feet, 6.4 inches
Enter a height in centimeters (<=0 to quit): 0
bye*/

#include <stdio.h>

int main(void)
{
    float height;
    float feet_express,inch_express;
    const float feet = 30.48;
    const float inch = 2.54;
    
    printf("Enter a height in centimeteres: ");
    scanf("%f",&height);
    feet_express = int(height/feet);
    inch_express = (height - feet_express*feet) / inch;
    printf("%.1f cm = %.1f feet, %.1f inches\n",height,feet_express,inch_express);
    
    while (height > 0)
    {
    printf("Enter a height in centimeteres(<=0 to quit): ");
    scanf("%f",&height);
    feet_express = int(height/feet);
    inch_express = (height - feet_express*feet) / inch;
    printf("%.1f cm = %.1f feet, %.1f inches\n",height,feet_express,inch_express);
    }

    return 0;
}