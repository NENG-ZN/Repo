import sys
from class_inner import Student,Student_info_base

# 函数集专用
def info_display():

    # 进行系统功能展示
    print("====================学生信息管理系统====================\n")
    print("-----------------------功能菜单-----------------------\n")

    funcs = ['1.录入学生信息',
            '2.查找学生信息',
            '3.删除学生信息',
            '4.修改学生信息',
            '5.排序',
            '6.统计学生总人数',
            '7.显示所有学生信息',
            '0.退出系统']

    for func in funcs:
        print(func,'\n')

    print("-----------------------------------------------------\n")


def choice():
    choice_active, check_active = True ,True
    choice, check_quit= '', ''


    while choice_active:
        choice = input('please input the number: ')

        # 退出系统流程确认
        if choice == '0':
            while check_active:
                check_quit = input('Do you really want to quit system?(y/n): ')
                if check_quit == 'y':
                    choice_active = False
                    sys.exit()
                elif check_quit == 'n':
                    break
                else:
                    print('please input the y or n to confirm your choice')
        
        elif choice in ['1','2','3','4','5','6','7']:
            choice_active = False
            break

        else:
            print('please input the correct number: ')

    return int(choice)


def detect_database_empty(Student_info_base_temp = Student_info_base):
    '''检测数据库是否为空'''
    detect_flag = 0
    if(len(Student_info_base_temp.info_base)==0):
        print("the database is already empty!\n")
        detect_flag = 1
    else:
        print(f"the database has {len(Student_info_base_temp.info_base)} datas")

    return detect_flag


def stu_info_add_func(Student_info_base_temp = Student_info_base):
    '''功能1:添加学生信息'''

    # 创建学生信息
    stu_info = {'id':0,
            'name':'',
            'class_phrase':0,
            'scores':[]}
    
    print("please input the information of the student")
    print("Anything you do not know can replace as ' '!")
    input_infos = input("format example:(id,name,class_phrase,scores)\n").split(',')

    index = 0
    # 循环带入单个stu_info字典中
    if(len(input_infos)>4):
        '''如果输入的数据大于4个,则后面的统一算作分数'''
        for key in stu_info.keys():
            stu_info[key] = input_infos[index]
            index = index+1
            if(index==2):
                break

        for i in range(3,len(input_infos)):
            score = input_infos[i]
            stu_info['scores'].append(score) 

    elif(len(input_infos)==4):
        '''数据等于4个,就按照key来键入stu_info'''
        for key in stu_info.keys():
            stu_info[key] = input_infos[index]
            index = index+1

    # 将输入的字典值全部用作Student类的初始化
    if(len(input_infos)<4):
        '''输入报错'''
        print("the information is not enough!")
    
    else:
        '''分别提取字典中的不同值'''
        id = stu_info['id']
        name = stu_info['name']
        class_phrase = stu_info['class_phrase']
        scores = stu_info['scores'] 

    stu = Student(id, name, class_phrase,scores)
    Student_info_base_temp.add_student(stu)

def stu_info_search_func(Student_info_base_temp = Student_info_base):
    '''功能2:查找学生信息'''
    search_flag = detect_database_empty(Student_info_base_temp)
    
    print("Do you want to look up to the info in id or name?")
    choice_id_name = input("input 1 for id, and 2 for name\n")
    if choice_id_name == '1':
        aim_search_id = input("please input the id\n")
        Student_info_base_temp.search_info_id(aim_search_id)

    elif choice_id_name == '2':
        aim_search_name = input("please input the name\n")
        Student_info_base_temp.search_info_name(aim_search_name)

    else:
        print("Please choose the type that you'd like to look up!")

    return search_flag

def stu_info_delete_func(Student_info_base_temp = Student_info_base):
    '''功能3:删除学生信息'''

    delete_flag = detect_database_empty(Student_info_base_temp)
    
    print("which one do you like to delete?")
    choice_id_name = input("input 1 for id, and 2 for name\n")
    if choice_id_name == '1':
        aim_delete_id = input("please input the id\n")
        Student_info_base_temp.delete_info_id(aim_delete_id)

    elif choice_id_name == '2':
        aim_delete_name = input("please input the name\n")
        
    else:
        print("Please choose the type you'd like to delete!")

    return delete_flag


def stu_info_modify_func(Student_info_base_temp = Student_info_base):
    '''功能4:修改学生信息'''

    modify_flag = detect_database_empty(Student_info_base_temp)

    print("whether the id or the name do you prefer to use for modifing?")
    choice_id_name = input("input 1 for id, and 2 for name\n")
    if choice_id_name == '1':
        aim_delete_id = input("please input the id\n")
        Student_info_base_temp.modify_info_id(aim_delete_id)

    elif choice_id_name == '2':
        aim_delete_name = input("please input the name\n")
        Student_info_base_temp.modify_info_name(aim_delete_name)

    else:
        print("Please choose the type you'd like to modify!")

    return modify_flag

def stu_info_sort_func(Student_info_base_temp = Student_info_base,sort_reverse=False):
    '''功能5:排序'''

    sort_flag = detect_database_empty(Student_info_base_temp)

    print("whether the id or the name do you prefer to use for sorting?")
    choice_temp = input("input 1 for id, 2 for class phrase,  and 3 for score\n")
    if choice_temp == '1':
        Student_info_base_temp.sort_info_id(sort_reverse)

    elif choice_temp == '2':
        Student_info_base_temp.sort_info_calss_phrase(sort_reverse)

    elif choice_temp == '3':
        Student_info_base_temp.sort_info_score(sort_reverse)

    else:
        print("Please choose the type you'd like to sort!")

    return sort_flag


def quit_func(func_choice_before):
    '''退出当前功能函数'''
    choice_continue = 1
    func_choice_temp = func_choice_before
    while choice_continue:
        choice_continue = input("do you still want to continue?(y/n)")
        if choice_continue == 'n':
            # 通过修改func_choice的值直接跳出外层循环
            info_display()
            func_choice_temp = choice()
            break
        elif choice_continue == 'y':
            break
        else:
            print("please input the correct choice")

    return func_choice_temp

