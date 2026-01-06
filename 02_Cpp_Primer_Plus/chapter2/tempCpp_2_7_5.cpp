/*5．编写一个程序，其中的main( )调用一个用户定义的函数（以摄
氏温度值为参数，并返回相应的华氏温度值）。该程序按下面的格式要
求用户输入摄氏温度值，并显示结果：
Please enter a Celsius value: 20
20 degrees Celsius is 68 degrees Fahrenheit.
下面是转换公式：
华氏温度 = 1.8×摄氏温度 + 32.0
*/

#include <iostream>
using namespace std;

int main(void)
{
    float value_C;
    float value_F;
    cout << "Please enter a Celsius value: ";
    cin >> value_C;
    value_F = value_C * 1.8 + 32.0;
    cout << value_C << " degrees Celsius is " << value_F << " degrees Fahrenheit.";
    return 0;
}