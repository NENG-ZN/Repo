/*7．编写一个程序，要求用户按欧洲风格输入汽车的耗油量（每100
公里消耗的汽油量（升）），然后将其转换为美国风格的耗油量—每加
仑多少英里。注意，除了使用不同的单位计量外，美国方法（距离/燃
料）与欧洲方法（燃料/距离）相反。100公里等于62.14英里，1加仑等
于3.875升。因此，19mpg大约合12.4l/100km，27mpg大约合
8.71/100km。*/

#include <iostream>

using namespace std;

int main(void){

    const float kilometer_to_mile = 62.14;
    const float gallon_to_litre = 3.875;

    float cost_gas_EU,cost_gas_US;

    cout << "Enter your cost of car in litre per 100 kilometers: ";
    cin >> cost_gas_EU;//10L/100km

    cost_gas_US = kilometer_to_mile / (cost_gas_EU / gallon_to_litre);
    cout << cost_gas_US <<" miles per galon = " << cost_gas_EU << "litre per kilometers!\n";
 



    return 0;
}