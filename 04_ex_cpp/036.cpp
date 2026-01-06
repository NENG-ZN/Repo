/**
*****************************************************************************
*
*  @file    036.cpp
*  @brief   成员函数做友元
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

class Building;
class goodGay{
	public:
		goodGay();
		void visit1();//只让visit函数作为Building的好朋友，可以访问Building中私有内容
		void visit2();

	private:
		Building* building;
};

class Building{
	//告诉编译器  goodGay类中的visit成员函数 是Building好朋友，可以访问私有内容
	friend void goodGay::visit1();

	public:
		Building();

	public:
		string m_SittingRoom;//客厅
	private:
		string m_BedRoom;//卧室
};

Building::Building(){
	this->m_SittingRoom = "客厅";
	this->m_BedRoom = "卧室";
}

goodGay::goodGay(){
	building = new Building;
}

void goodGay::visit1(){
	cout << "好基友正在访问" << building->m_SittingRoom << endl;
	cout << "好基友正在访问" << building->m_BedRoom << endl;
}

void goodGay::visit2(){
	cout << "好基友正在访问" << building->m_SittingRoom << endl;
	//cout << "好基友正在访问" << building->m_BedRoom << endl;
	//visit2函数并非友元
}

void test01(){
	goodGay gg;
	gg.visit1();
}

int main(){

	test01();

	return 0;
}
	

