/**
*****************************************************************************
*
*  @file    020.cpp
*  @brief   成员属性设置为私有
*			优点1：将所有成员属性设置为私有，可以自己控制读写权限
*			优点2：对于写权限，我们可以检测数据的有效性
*				struct  默认权限为公共 
*				class   默认权限为私有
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

class Person{
	public:
		//姓名设置可读可写
		void setName(string name){
			m_name = name;
		}
		string getName(){
			return m_name;
		}

		//获取年龄
		int getAge(){
			return m_age;
		}
		//设置年龄
		void setAge(int age){
			if(age<0 || age>150){
				cout << "monster!" << endl;
				return;
			}
			m_age = age;
		}

		//情人设置为只写
		void setlover(string lover){
			m_lover = lover;
		}


	private:
		string m_name;//可读可写 姓名
		int m_age;//只读 年龄
		string m_lover;//只写 情人

};

int main(){

	Person p;
	//姓名设置
	p.setName("张三");
	cout << "姓名： "  << p.getName() << endl;

	//年龄设置
	p.setAge(50);
	cout << "年龄： " << p.getAge() << endl;

	//情人设置
	p.setlover("123");
	//cout << "情人： " << p.m_Lover << endl;  //只写属性，不可以读取

	return 0;
}

	

