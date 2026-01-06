/**
*****************************************************************************
*
*  @file    018.cpp
*  @brief   封装：封装的意义
*			类在设计时，可以把属性和行为放在不同的权限下，加以控制
*			访问权限有三种：
*				public      公共权限 
*				protected 	保护权限
*				private     私有权限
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

//三种权限
//公共权限 public 		类内可以访问 类外可以访问
//保护权限 protected 	类内可以访问 类外不可以访问
//私有权限 private 		类内可以访问 类外不可以访问

class Person{
	//姓名 公共权限
	public:
		string m_name;

	//汽车 保护权限
	protected:
		string m_car;

	//银行卡密码 私有权限
	private:
		int m_password;

	public:
		void func(){
			m_name = "张三";
			m_car = "BNW";
			m_password = 123456;
		};
};


int main(){
	
	Person p;
	p.m_name = "李四";
	//p.m_car = "benw";//保护权限类外访问不到
	//p.m_password = 123;//私有权限类外访问不到


	

	return 0;
}

	

