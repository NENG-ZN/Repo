/**
*****************************************************************************
*
*  @file    045.cpp
*  @brief   继承中的对象模型
*			问题：从父类继承过来的成员，哪些属于子类对象中？
*			结论： 父类中私有成员也是被子类继承下去了，只是由编译器给隐藏后访问不到
*
*  @author  zn
*  @date    2025.05.13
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

class Base{
	public:
		int m_A;
	protected:
		int m_B;
	private:
		int m_C;//私有成员只是被隐藏了，但是还是会继承下去
};

//公共继承
class Son : public Base{
	public:
		int m_D;
};

void test01(){
	cout << "sizeof Son = " << sizeof(Son) << endl;
}

int main(){

	test01();
	// test02();

	return 0;
}
	

