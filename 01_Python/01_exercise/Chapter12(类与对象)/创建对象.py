'''
对象的创建——类的实例化
实例名 = 类名（）

'''

class Student:
    native_pace = 'CD'#直接写在类里的变量，称为类属性

    def __init__(self, name, age):
        self.name = name
        # self.name 称为实例属性，进行了一个赋值的操作，将局部变量name的值赋给实例属性
        self.age = age

    #实例方法
    def eat(self):
        print('mmmm')
    #在类之外定义的称为函数，在类之内定义的称为方法

    #静态方法
    @staticmethod
    def method():
        print('nnnn')

    #类方法
    @classmethod
    def cm(cls):
        print('class')


#创建student类的对象
stu1 = Student('123',1)
'''
print(id(stu1))
print(type(stu1))
print(stu1)
print('------------')
print(id(Student))
print(type(Student))
print(Student)
'''

print(stu1.name)
print(stu1.age)
stu1.eat()              #对象名.方法名
Student.eat(stu1)       #类名.方法名（类的对象）
#上两行代码功能相同，都是调用Student类中的eat方法