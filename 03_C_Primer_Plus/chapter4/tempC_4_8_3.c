/*3.编写一个程序，读取一个浮点数，首先以小数点记数法打印，然后以
指数记数法打印。用下面的格式进行输出（系统不同，指数记数法显示的位
数可能不同）：
a.输入21.3或2.1e+001；
b.输入+21.290或2.129E+001；*/

#include <stdio.h>

int main(void)
{
    float number;
    printf("Enter a float number: ");
    scanf("%f",&number);
    //a
    printf("%3.1f\n",number);
    printf("%2.1e\n",number);

    //b
    printf("%+5.3f\n",number);
    printf("%4.3E\n",number);
   
    return 0;
}