/*2．编写一个C++程序，它要求用户输入一个以long为单位的距离，
然后将它转换为码（一long等于220码）。*/
#include <iostream>
using namespace std;

int main(void)
{
    int num;
    cout << "Please input a distance: " << endl;
    cin >> num;
    num = num * 220;
    cout << "码数为：" << num << endl;
    return 0;
}