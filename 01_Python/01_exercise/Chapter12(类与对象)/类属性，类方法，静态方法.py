
'''
类属性：类中方法外的变量称为类属性，被该类的所有对象所共享
类方法：使用@classmethod修饰的方法，使用类名直接访问的方法
静态方法：使用@staticmethod修饰的方法，使用类名直接访问的方法

'''

class Student:
    native_pace = 'CD'#直接写在类里的变量，称为类属性

    def __init__(self,name,age):
        self.name = name
        #self.name 称为实例属性，进行了一个赋值的操作，将局部变量name的值赋给实例属性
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


#类属性的使用方式
print(Student.native_pace)
stu1 = Student('zhangsan',20)
stu2 = Student('lisi',30)

Student.native_pace = 'haha'
print(stu1.native_pace)
print(stu2.native_pace)
print('--------类方法的使用方式---------')
#类方法的使用方式
Student.cm()

print('--------静态方法的使用方式---------')
#静态方法的使用方式
Student.method()