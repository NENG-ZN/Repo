#　类定义集

class Student():
    """定义一个学生信息的类"""

    def __init__(self,id,name,class_phrase,scores=[]):
        '''记录学生的id,姓名,年级,各科成绩'''
        self.id = id
        self.name = name
        self.class_phrase = class_phrase
        self.scores = scores

    # 对应显示信息功能（用于检验信息是否加入删除等功能）
    def show_info(self,title_need=False):
        '''显示学生信息'''
        if(title_need!=False):
            # True输出下一行句子
            print("infos\tid\tname\tclass phrase\tscores\tothers",end='\n')
        print('\t',self.id,end='\t')
        print(self.name,end='\t')
        print('  ',self.class_phrase,end='\t')
        print(self.scores,end='\n')

    # 对应修改信息功能
    def modify_info(self,id,name,class_phrase,scores=[]):
        '''修改学生信息'''
        self.id = id
        self.name = name
        self.class_phrase = class_phrase
        self.scores = scores


class Student_info_base():
    """定义一个学生数据库"""

    def __init__(self):
        '''记录学生信息和学生人数'''
        self.student = Student
        self.info_base = []
        self.search_result = 0
        self.delete_result = 0


    # 对应查找功能(按照id查询)
    def search_info_id(self,id):
        '''通过id查找'''
        for stu in self.info_base:
            if stu.id == id:
                print(stu.show_info(title_need=True))
                self.search_result+=1
        
        # 检测目标是否存在，如果没有，则返回提示语
        if(self.search_result==0):
            print(f"the {id} is not existed!")
        else:
            self.search_result=0 

    # 对应查找功能(按照name查询)
    def search_info_name(self,name):
        '''通过name查找'''
        for stu in self.info_base:
            if stu.name == name:
                print(stu.show_info(title_need=True))
                self.search_result+=1

        # 检测目标是否存在，如果没有，则返回提示语
        if(self.search_result==0):
            print(f"the {name} is not existed!")
        else:
            self.search_result=0 

    # 对应删除功能(按照id查询)
    def delete_info_id(self,id):
        '''通过id删除'''
        for stu in self.info_base:
            if stu.id == id:
                self.info_base.remove(stu)
                self.delete_result+=1

        # 检测删除的数目，如果没有删除，则返回提示语
        if(self.delete_result==0):
            print(f"the {id} is not existed!")
        else:
            self.delete_result=0

    # 对应删除功能(按照name查询)
    def delete_info_name(self,name):
        '''通过name删除'''
        for stu in self.info_base:
            if stu.name == name:
                self.info_base.remove(stu)
                self.delete_result+=1
            
        # 检测删除的数目，如果没有对应的数据，则返回提示语
        if(self.delete_result==0):
            print(f"the {name} is not existed!")
        else:
            self.delete_result=0

    # 对应修改功能(按照id查询)
    def modify_info_id(self,id):
        '''通过id修改'''
        for stu in self.info_base:
            if stu.id == id:
                id,name,class_phrase,scores = modify_info_temp()
                stu.modify_info(id,name,class_phrase,scores)
                print(stu.show_info(True))

    # 对应修改功能(按照name查询)
    def modify_info_name(self,id):
        '''通过name修改'''
        for stu in self.info_base:
            if stu.name == name:
                id,name,class_phrase,scores = modify_info_temp()
                stu.modify_info(id,name,class_phrase,scores)
                print(stu.show_info(True))


    # 对应排序功能(按照id排序)
    def sort_info_id(self,sort_reverse):
        '''通过id修改'''
        self.info_base.sort(key=lambda x:x.id,reverse=sort_reverse)


    # 对应排序功能(按照class_phrase排序)
    def sort_info_calss_phrase(self,sort_reverse):
        '''通过calss_phrase修改'''
        self.info_base.sort(key=lambda x:x.calss_phrase,reverse=sort_reverse)
        

    # 对应排序功能(按照score(1)排序)
    def sort_info_score(self,sort_reverse):
        '''通过第一个score修改'''
        self.info_base.sort(key=lambda x:x.score(1),reverse=sort_reverse)

    # 对应添加对象功能
    def add_student(self,student):
        '''添加学生信息'''
        self.info_base.append(student)

    # 对应显示所有学生信息的功能
    def show_all_students(self):
        '''显示所有学生信息'''
        print("infos\tid\tname\tclass phrase\tscores\tothers\n")
        for stu in self.info_base:
            stu.show_info()


def modify_info_temp(Student_info_base_temp = Student_info_base):
    '''专门用于数据库内修改数据的方法'''
    
    # 创建学生信息
    stu_info = {'id':0,
            'name':'',
            'class_phrase':0,
            'scores':[]}
    
    print("please input new information of the student")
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

    return id,name,class_phrase,scores
