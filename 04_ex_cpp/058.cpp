/**
*****************************************************************************
*
*  @file    058.cpp
*  @brief   二进制文件-写文件
*			
*			二进制方式写文件主要利用流对象调用成员函数write
*			函数原型 ：ostream& write(const char * buffer,int len);
*			参数解释：字符指针buffer指向内存中一段存储空间。len是读写的字节数
*			
*			总结：
*				文件输出流对象 可以通过write函数，以二进制方式写数据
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

//二进制文件 写文件
void test01(){
	//1.包含头文件

	//2.创建输出流对象
	ofstream ofs("person.txt",ios::out | ios::binary);

	//3.打开文件
	//ofs.open("person.txt",ios::out | ios::binary);

	Person p = {"张三", 18};

	//4. 写文件
	ofs.write((const char *)&p,sizeof(p));

	//5.关闭文件
	ofs.close();
}


int main(){

	test01();
	// test02();

	return 0;
}
	



