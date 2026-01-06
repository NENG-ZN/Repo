/*3．编写一个C++程序，它使用3个用户定义的函数（包括main(
)），并生成下面的输出：
Three blind mice
Three blind mice
See how they run
See how they run
其中一个函数要调用两次，该函数生成前两行；另一个函数也被调
用两次，并生成其余的输出。
*/

#include <iostream>
using namespace std;

void temp1(void);
void temp2(void);

int main(void)
{
    temp1();temp1();
    temp2();temp2();
    return 0;
}

void temp1(void)
{
    cout << "Three blind mice" << endl;
}
void temp2(void)
{
    cout << "See how they run" << endl;
}