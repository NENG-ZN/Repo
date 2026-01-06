/**
*****************************************************************************
*
*  @file    057.cpp
*  @brief   文本文件-读文件
*			
*			总结：
*				读文件可以利用 ifstream  ，或者fstream类
*				利用is_open函数可以判断文件是否打开成功
*				close 关闭文件 
*			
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
	ifstream ifs;
	ifs.open("test.txt", ios::in);

	if(!ifs.is_open()){
		cout << "文件打开失败" << endl;
		return;
	}

		
	// //第一种方式
	// char buf[1024] = {0};
	// while(ifs >> buf){
	// 	cout << buf << endl;
	// }

	// //第二种方式
	// char buf[1024] = {0};
	// while(ifs.getline(buf,sizeof(buf))){
	// 	cout << buf << endl;
	// }

	// //第三种方式
	// string buf;
	// while(getline(ifs, buf)){
	// 	cout << buf << endl;
	// }

	//第四种
	char c;
	while((c = ifs.get()) != EOF){
		cout << c;
	}
	ifs.close();
}


int main(){

	test01();
	// test02();

	return 0;
}
	



