'''
object类是所有类的父类，所有类都有object类的属性和方法
内置函数dir()可以查看指定对象的所有属性
'''

class Student:
    def __init__(self,name,age):
        self.name = name
        self.age  =age
    def __str__(self):
        return'我的名字是{0}，今年{1}岁'.format(self.name,self.age)

stu = Student('zhangsan',20)
print(dir(stu))
print(stu)#默认调用__str__()的方法
