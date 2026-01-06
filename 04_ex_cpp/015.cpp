/**
*****************************************************************************
*
*  @file    015.cpp
*  @brief   函数重载注意事项
*			引用作为重载条件
*			函数重载碰到函数默认参数
*
*  @author  zn
*  @date    2025.05.09
*  @version 1.0.0
*
*----------------------------------------------------------------------------
*  @note 历史版本  修改人员    修改日期    修改内容
*  @note
*
*****************************************************************************
*/

#include <iostream>
using namespace std;

//函数重载注意事项
//1.引用作为重载条件

void func(int& a){
	cout << "func(int& a) 调用" << endl;
}

void func(const int& a){
	cout << "func (const int& a) 调用" << endl;
}

//2.函数重载碰到函数默认参数

void func2(int a, int b = 10){
	cout << "func2(int a, int b = 10) 调用" << endl;
}

void func2(int a){
	cout << "func2(int a) 调用" << endl;
}

int main(){
	
	int a = 10;
	func(a);//调用无const
	func(10);//调用有const

	func2(10,10);
	//func2(10);//碰到默认参数产生歧义，需要避免

	return 0;
}

	

