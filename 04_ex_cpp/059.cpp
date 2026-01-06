/**
*****************************************************************************
*
*  @file    059.cpp
*  @brief   二进制文件-读文件
*			
*			二进制方式读文件主要利用流对象调用成员函数read
*			函数原型：istream& read(char *buffer,int len);
*			参数解释：字符指针buffer指向内存中一段存储空间。len是读写的字节数
*			
*			总结：
*				- 文件输入流对象 可以通过read函数，以二进制方式读数据
*
*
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
#include <fstream>
using namespace std;

class Person{
	public:
		char m_Name[64];
		int m_Age;
};

//二进制文件 读文件
void test01(){
	ifstream ifs("person.txt", ios::in | ios::binary);
	if(!ifs.is_open()){
		cout << "文件打开失败" << endl;
	}

	Person p;
	ifs.read((char*)&p, sizeof(p));

	cout << "姓名：" << p.m_Name << " 年龄： " << p.m_Age << endl;
}


int main(){

	test01();
	// test02();

	return 0;
}
	



