/**
*****************************************************************************
*
*  @file    037.cpp
*  @brief   加号运算符重载
*			作用：实现两个自定义数据类型相加的运算
*
*			总结1：对于内置的数据类型的表达式的的运算符是不可能改变的
*			总结2：不要滥用运算符重载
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

class Person{
	public:
		Person(){};
		Person(int a, int b){
			this->m_A = a;
			this->m_B = b;
		}
		//成员函数实现 + 号运算符重载
		Person operator+(const Person& p){
			Person temp;
			temp.m_A = this->m_A + p.m_A;
			temp.m_B = this->m_B + p.m_B;
			return temp;
		}

	public:
		int m_A;
		int m_B;
};

//全局函数实现 + 号运算符重载
Person operator+(const Person& p1, int val){
	Person temp(0,0);
	temp.m_A = p1.m_A + val;
	temp.m_B = p1.m_B + val;
	return temp;
}

void test(){
	Person p1(10,10);
	Person p2(20,20);

	//成员函数方式
	Person p3 = p1 + p2;//相当于 p2.operator+(p1)
	cout << "m_A:" << p3.m_A << " m_B:" << p3.m_B << endl;

	Person p4 = p3 + 10;//相当于 operator+(p3,10)
	cout << "m_A:" << p4.m_A << " m_B:" << p4.m_B << endl;
}

int main(){



	test();

	return 0;
}
	

