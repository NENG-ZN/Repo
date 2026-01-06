/**
*****************************************************************************
*
*  @file    056.cpp
*  @brief   文本文件-写文件
*			
*			总结：
*				读文件可以利用 ofstream  ，或者fstream类
*				打开文件时候需要指定操作文件的路径，以及打开方式
*				利用<<可以向文件中写数据
*				操作完毕，要关闭文件
*
*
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

void test01(){
	ofstream ofs;
	ofs.open("test.txt",ios::out);

	ofs << "姓名：张三" << endl;
	ofs << "性别：男" << endl;
	ofs << "年龄：18" << endl;

	ofs.close();
}

int main(){

	test01();
	// test02();

	return 0;
}
	

