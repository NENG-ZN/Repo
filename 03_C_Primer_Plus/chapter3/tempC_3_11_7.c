/*7.1英寸相当于2.54厘米。编写一个程序，提示用户输入身高（/英
寸），然后以厘米为单位显示身高。*/

#include <stdio.h>

int main(void)
{
    float height_inch,height_celimeter;
    printf("Enter your height of inch: ");
    scanf("%f",&height_inch);
    height_celimeter = height_inch *2.54;
    printf("you are %.2f celimeter high",height_celimeter);
    return 0;
}