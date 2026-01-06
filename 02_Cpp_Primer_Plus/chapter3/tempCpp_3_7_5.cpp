/*5．编写一个程序，要求用户输入全球当前的人口和美国当前的人
口（或其他国家的人口）。将这些信息存储在long long变量中，并让程
序显示美国（或其他国家）的人口占全球人口的百分比。该程序的输出
应与下面类似：
Enter the world's population: 6898758899
Enter the population of US: 310783781
The population of the US is 4.50492% of the world population.*/

#include <iostream>

using namespace std;

int main(void){

    long double world_population,US_population;
    double account;
    cout << "Enter the world's population: ";
    cin >> world_population;
    cout << "Enter the populaiton of US: ";
    cin >> US_population;

    // cout << US_population << "  " <<  world_population << endl;

    account = 100*US_population/world_population;
    cout << "The populaiton of the US is " << account << "% of the world populaiton" << endl;

    return 0;
}