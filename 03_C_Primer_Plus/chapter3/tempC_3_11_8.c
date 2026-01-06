/*8.在美国的体积测量系统中，1品脱等于2杯，1杯等于8盎司，1盎司等
于2大汤勺，1大汤勺等于3茶勺。编写一个程序，提示用户输入杯数，并以
品脱、盎司、汤勺、茶勺为单位显示等价容量。思考对于该程序，为何使用
浮点类型比整数类型更合适？*/

#include <stdio.h>

int main(void)
{
    float pints,cups,ons,spoons,tea_spoons;
    printf("Enter the number of cups: ");
    scanf("%f",&cups);
    pints = cups * 2;
    ons = cups / 8;
    spoons = ons / 2;
    tea_spoons = spoons / 3;
    printf("Now it's %.3f pints, %.3f cups, %.3f ons, %.3f spoons, %.3f tea spoons",
    pints,cups,ons,spoons,tea_spoons);
    return 0;
}