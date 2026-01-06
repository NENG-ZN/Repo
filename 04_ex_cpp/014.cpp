/**
*****************************************************************************
*
*  @file    014.cpp
*  @brief   函数重载
*			作用：函数名可以相同，提高复用性
*			函数重载满足条件：
*				同一个作用域下
*				函数名称相同
*				函数参数类型不同 或者 个数不同 或者 顺序不同
*			注意:  函数的返回值不可以作为函数重载的条件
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

//函数重载需要函数都在同一个作用域下
void func(){
	cout << "func 的调用" << endl;
}

void func(int a){
	cout << "func (int a) 的调用" << endl;
}

void func(double){
	cout << "func (double a) 的调用" << endl;
} 

void func(int a, double b){
	cout << "func (int a, double b) 的调用" << endl;
}

void func(double a, int b){
	cout << "func (double a, int b) 的调用" << endl;
}

int main(){
	
	func();
	func(10);
	func(3.14);
	func(10,3.14);
	func(3.14,12);

	return 0;
}

	

