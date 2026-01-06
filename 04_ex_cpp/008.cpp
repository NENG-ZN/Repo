/**
*****************************************************************************
*
*  @file    008.cpp
*  @brief   引用做函数参数
*			作用：函数传参时，可以利用引用的技术让形参修饰实参
*			优点：可以简化指针修改实参
*		
* 			通过引用参数产生的效果同按地址传递是一样的。引用的语法更清楚简单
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



//1.值传递
void myswap01(int a, int b){
	int temp = a;
	a = b;
	b = temp;
}

//2.地址传递
void myswap02(int* a, int* b){
	int temp = *a;
	*a = *b;
	*b = temp;
}

//3.引用传递
void myswap03(int& a, int& b){
	int temp = a;
	a = b;
	b = temp;
}

int main(){
	using namespace std;

	int a = 10;
	int b = 20;
	
	myswap01(a,b);
	cout << "a: " << a << " b: " << b << endl;

	myswap02(&a,&b);
	cout << "a: " << a << " b: " << b << endl;

	myswap03(a,b);
	cout << "a: " << a << " b: " << b << endl;

	return 0;
}

	

