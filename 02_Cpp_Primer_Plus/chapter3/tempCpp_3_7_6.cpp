/*6．编写一个程序，要求用户输入驱车里程（英里）和使用汽油量
（加仑），然后指出汽车耗油量为一加仑的里程。如果愿意，也可以让
程序要求用户以公里为单位输入距离，并以升为单位输入汽油量，然后
指出欧洲风格的结果—即每100公里的耗油量（升）。*/

#include <iostream>

using namespace std;

int main(void){

    float miles,gallon,cost;
    cout << "Enter your driving miles: ";
    cin >> miles;
    cout << "Enter your gallon cost: ";
    cin >> gallon;

    cost = miles/gallon;
    cout << "You can drive " << cost << " per mile!" << endl;

    return 0;
}