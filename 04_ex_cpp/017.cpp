/**
*****************************************************************************
*
*  @file    017.cpp
*  @brief   封装：封装的意义
*			封装是C++面向对象三大特性之一
*
*  @author  zn
*  @date    2025.05.10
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

//学生类
class Student{
	public:
		void setName(string name){
			m_name = name;
		}
		void setID(int id){
			m_id = id;
		}

		void showStudent(){
			cout << "name:" << m_name << " ID:" << m_id << endl;
		}

	public:
		string m_name;
		int m_id;
};


int main(){
	
	Student stu;
	stu.setName("zhangsan");
	stu.setID(12);
	stu.showStudent();

	return 0;
}

	

