/*6.1个水分子的质量约为3.0×10
−23克。1夸脱水大约是950克。编写一个
程序，提示用户输入水的夸脱数，并显示水分子的数量。*/

#include <stdio.h>

int main(void)
{
    int quarto;
    double kilo;
    long double number;

    printf("Enter the number of water quarto: ");
    scanf("%d",&quarto);
    kilo = quarto * 950;
    number = kilo / 3e-23;
    printf("the number of water is %e",number);
    return 0;
}