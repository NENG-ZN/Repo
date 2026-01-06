/*2．编写一个小程序，要求以几英尺几英寸的方式输入其身高，并
以磅为单位输入其体重。（使用3个变量来存储这些信息。）该程序报告
其BMI（Body Mass Index，体重指数）。为了计算BMI，该程序以英
寸的方式指出用户的身高（1英尺为12英寸），并将以英寸为单位的身
高转换为以米为单位的身高（1英寸=0.0254米）。然后，将以磅为单位
的体重转换为以千克为单位的体重（1千克=2.2磅）。最后，计算相应
的BMI—体重（千克）除以身高（米）的平方。用符号常量表示各种转
换因子。*/

#include <iostream>
#include <cmath>

using namespace std;

int main(void){

    const int feet_inch = 12;
    const float inch_meter = 0.0254;
    const float pounds_kilogram = 2.2;

    float height_feet,height_inch,weight_pounds;
    float height_meter,weight_kilogram;
    float BMI;

    cout << "Enter your heihgt in feet and inch: ";
    cin >> height_feet >> height_inch;
    cout << "Enter your weight in pounds: ";
    cin >> weight_pounds;

    height_meter = (height_feet*feet_inch + height_inch) * inch_meter;
    weight_kilogram = weight_pounds/pounds_kilogram;
    BMI = weight_kilogram/pow(height_meter,2);
    cout << "Your height is " << height_meter << " meters" << endl;
    cout << "Your weight is " << weight_kilogram << " kilogram" << endl;
    cout << "Your BMI is " << BMI << endl;


    return 0;
}