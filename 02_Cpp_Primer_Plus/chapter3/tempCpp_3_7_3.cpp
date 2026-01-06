/*3．编写一个程序，要求用户以度、分、秒的方式输入一个纬度，
然后以度为单位显示该纬度。1度为60分，1分等于60秒，请以符号常量
的方式表示这些值。对于每个输入值，应使用一个独立的变量存储它。
下面是该程序运行时的情况：
Enter a latitude in degrees, minutes, and seconds:
First, enter the degrees: 37
Next, enter the minutes of arc: 51
Finally, enter the seconds of arc: 19
37 degrees, 51 minutes, 19seconds = 37.8553 degrees
*/

#include <iostream>
using namespace std;

int main(void){

    const int degrees_minutes = 60;
    const int minutes_seconds = 60;

    float degrees,minutes,seconds;
    float final;

    cout << "Enter a latitude in degrees, minutes, and seconds: \n";
    cout << "First, enter the degrees: ";
    cin >> degrees;
    cout << "Next, enter the minutes of arc: ";
    cin >> minutes;
    cout << "Finally, enter the seconds of arc: ";
    cin >> seconds;

    final = (seconds/minutes_seconds + minutes)/degrees_minutes + degrees;
    cout << degrees << " degrees, " << minutes << " minutes, " << seconds << " seconds =  ";
    cout << final << " degrees";

    return 0;
}