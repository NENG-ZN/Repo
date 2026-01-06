
#dir()可以查看属性和方法
#print(dir(object))

class A:
    pass
class B:
    pass
class C(A,B):
    def __init__(self,name,age):
        self.name = name
        self.age = age

#创建C类的对象
x = C('Jack',20)#x是C类的一个实例对象
print(x.__dict__)#实例对象的属性（字典）
print(C.__dict__)
print('----------------')
print(x.__class__)#<class '__main__.C'>输出了对象所属的类
print(C.__bases__)#C类的父类类型的元组
print(C.__base__)
print(C.__mro__)#类的层次结构
print(C.__subclasses__())#子类的列表


