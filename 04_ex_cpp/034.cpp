/**
*****************************************************************************
*
*  @file    034.cpp
*  @brief   全局函数做友元
*			友元的目的就是让一个函数或者类 访问另一个类中私有成员
*			友元的关键字为  ==friend==
*	
*			友元的三种实现：
*				全局函数做友元
* 				类做友元
*				成员函数做友元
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

class Building{
	//告诉编译器 goodGay全局函数 是 Building类的好朋友，可以访问类中的私有内容
	friend void goodGay(Building * building);

	public:
		Building(){
			this->m_SittingRoom = "客厅";
			this->m_BedRoom = "卧室";
		}

	public:
		string m_SittingRoom;//客厅
	private:
		string m_BedRoom;//卧室
};

void goodGay(Building* building){
	cout << "好基友正在访问：" << building->m_SittingRoom << endl;
	cout << "好基友正在访问：" << building->m_BedRoom << endl;
}

void test01(){
	Building b;
	goodGay(&b);
}

int main(){

	test01();

	return 0;
}
	

