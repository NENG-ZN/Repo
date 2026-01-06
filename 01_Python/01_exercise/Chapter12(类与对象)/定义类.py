'''
student为类的名称（类名）由一个或多个单词组成
每个单词的首字母大写，其余小写
'''
class student:
    native_pace = 'CD'#直接写在类里的变量，称为类属性

    def __init__(self,name,age):
        self.name = name
        #self.name 称为实体属性，进行了一个赋值的操作，将局部变量name的值赋给实体属性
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

print(id(student))
print(type(student))
print(student)