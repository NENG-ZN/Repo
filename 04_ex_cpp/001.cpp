/**
*****************************************************************************
*
*  @file    001.cpp
*  @brief   内存分区模型解析
*
*	C++程序在执行时，将内存大方向划分为**4个区域**
* 		代码区：存放函数体的二进制代码，由操作系统进行管理的
* 		全局区：存放全局变量和静态变量以及常量
* 		栈区：由编译器自动分配释放, 存放函数的参数值,局部变量等
* 		堆区：由程序员分配和释放,若程序员不释放,程序结束时由操作系统回收
*		内存四区意义：不同区域存放的数据，赋予不同的生命周期, 给我们更大的灵活编程
*
*  @author  zn
*  @date    2025.05.08
*  @version 1.0.0
*
*----------------------------------------------------------------------------
*  @note 历史版本  修改人员    修改日期    修改内容
*  @note
*
*****************************************************************************
*/


#include <iostream>

//全局变量
int global_a = 10;
int global_b = 10;

//全局常量
const int const_global_a = 10;
const int const_global_b = 10;

int main(){

	using namespace std;
	
	//局部常量
	int a = 10;
 	int b = 10;

	//打印地址
	cout << "局部变量a的地址为: " << &a << endl;
	cout << "局部变量b的地址为: " << &b << endl;

	cout << "全局变量global_a的地址为: " << &global_a << endl;
	cout << "全局变量global_b的地址为: " << &global_b << endl;

	//静态变量
	static int static_a = 10;
	static int static_b = 10;

	cout << "静态变量static_a的地址为:" << &static_a << endl;
	cout << "静态变量static_b的地址为:" << &static_b << endl;

	cout << "字符串常量的地址为:" << &"hello world" << endl;
	cout << "字符串常量的地址为:" << &"hello world1" << endl;

	cout << "全局常量 const_global_a 的地址为:" << &"hello world" << endl;
	cout << "全局常量 const_global_a 的地址为:" << &"hello world1" << endl;

	const int const_local_a = 10;
	const int const_local_b = 10;
	cout << "局部常量 const_local_a 的地址为:" << &const_local_a << endl;
	cout << "局部常量 const_local_b 的地址为:" << &const_local_b << endl;

	return 0;
}


