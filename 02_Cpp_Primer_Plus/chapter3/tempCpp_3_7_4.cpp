/*4．编写一个程序，要求用户以整数方式输入秒数（使用long或long
long变量存储），然后以天、小时、分钟和秒的方式显示这段时间。使
用符号常量来表示每天有多少小时、每小时有多少分钟以及每分钟有多
少秒。该程序的输出应与下面类似：
Enter the number of seconds: 31600000
31600000 seconds = 365 days, 17 hours, 46 minutes, 40 seconds
*/

#include <iostream>
using namespace std;

int main(void){
    
    const int days_to_hours = 24;
    const int hours_to_minutes = 60;
    const int minutes_to_seconds = 60; 

    long number;
    int days,hours,minutes,seconds;
    cout << "Enter the number of seconds: ";
    cin >> number;

    seconds = number % minutes_to_seconds;
    minutes = (number / minutes_to_seconds) % hours_to_minutes;
    hours = ((number / minutes_to_seconds) / hours_to_minutes) % days_to_hours;
    days = ((number / minutes_to_seconds) / hours_to_minutes) / days_to_hours;

    cout << number << " seconds = " << days << " days, " << hours << " hours, ";
    cout << minutes <<" minutes, " << seconds << " seconds";

    return 0;
}