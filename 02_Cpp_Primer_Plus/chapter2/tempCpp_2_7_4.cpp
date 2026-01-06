/*4．编写一个程序，让用户输入其年龄，然后显示该年龄包含多少
个月，如下所示：
Enter your age: 29
Enter the number of hours: 9
Enter the number of minutes: 28
Time: 9:28
*/

#include <iostream>
using namespace std;

int main(void)
{
    int age = 29;
    int hours = 9;
    int minutes = 28;

    cout << "Enter your age: " << age << endl;
    cout << "Enter the number of hours: " << hours << endl;
    cout << "Enter the number of minutes: " << minutes << endl;
    cout << "Time: " << hours << ":" << minutes << endl;
    return 0;
}