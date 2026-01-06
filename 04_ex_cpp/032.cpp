/**
*****************************************************************************
*
*  @file    032.cpp
*  @brief   空指针访问成员函数
*			C++中空指针也是可以调用成员函数的，但是也要注意有没有用到this指针
*			如果用到this指针，需要加以判断保证代码的健壮性
*
*  @author  zn
*  @date    2025.05.12
*  @version 1.0.0
*
*----------------------------------------------------------------------------
*  @note 历史版本  修改人员    修改日期    修改内容
*  @note
*
*****************************************************************************
*/

#include <iostream>
#include <string>
using namespace std;

//空指针访问成员函数
class Person{
	public:
		void ShowClassName(){
			cout << "我是Person类!" << endl;
		}

		void ShowPerson(){
			if(this == NULL){
				return;
			}
			cout << m_Age << endl;
		}

	public:
		int m_Age;
};

void test01(){
	Person* p = NULL;
	p->ShowClassName();//空指针，可以调用成员函数
	p->ShowPerson();//但是如果成员函数中用到了this指针，就不可以了
}

int main(){

	test01();

	return 0;
}
	

