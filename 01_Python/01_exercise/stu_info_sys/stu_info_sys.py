from pathlib import Path
from func_inner import *
from class_inner import Student,Student_info_base

import sys

FLAG = 1
active_sys = 1

while FLAG:# 何时退出?
    '''系统总循环'''

    # 创建学生信息库
    Stu_info_base = Student_info_base()

    while active_sys:# 何时退出?
        '''系统内层循环,避免重复赋值,导致上面的信息库被覆盖'''
        
        info_display()
        func_choice = choice()

        # 功能1:录入学生信息
        while func_choice == 1:
            stu_info_add_func(Stu_info_base)
            func_choice = quit_func(func_choice)

        # 功能2.查找学生信息
        while func_choice == 2:
            if(stu_info_search_func(Stu_info_base)==1):
                # 函数内部检测到数据库为空时,返回一个标志位,此时退出循环
                break
            func_choice = quit_func(func_choice)

        # 功能3.删除学生信息
        while func_choice == 3:
            if((stu_info_delete_func(Stu_info_base))==1):
                # 函数内部检测到数据库为空时,返回一个标志位,此时退出循环
                break
            func_choice = quit_func(func_choice)

        # 功能4.修改学生信息
        while func_choice == 4:
            Stu_info_base.show_all_students()
            if(stu_info_modify_func(Stu_info_base)==1):
                # 函数内部检测到数据库为空时,返回一个标志位,此时退出循环
                break
            func_choice = quit_func(func_choice)

        # 功能5.排序
        while func_choice == 5:
            if(stu_info_sort_func(Stu_info_base,True)==1):
                # 函数内部检测到数据库为空时,返回一个标志位,此时退出循环
                break
            func_choice = quit_func(func_choice)

        # 功能6.统计学生总人数
        while func_choice == 6:
            if(len(Stu_info_base.info_base)==0):
                print("the database is already empty!\n")
                break
            # else:
                # print(f"the database has {len(Stu_info_base.info_base)} datas")

            func_choice = quit_func(func_choice)

        # 功能7.显示所有学生信息
        while func_choice == 7:                
            show_flag = detect_database_empty(Stu_info_base)
            if(show_flag==1):
                break

            Stu_info_base.show_all_students()
            break


    FLAG = 0












