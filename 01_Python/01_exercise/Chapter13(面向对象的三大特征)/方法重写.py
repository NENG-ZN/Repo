'''
python支持多继承
如果一个类没有继承任何类，则默认继承object
定义子类时，必须在其构造函数中调用父类的构造函数

'''

class Person(object):
    def __init__(self, name, age):
        self.name = name
        self.age = age
    def info(self):
        print(self.name, self.age)

class Student(Person):
    def __init__(self, name, age, stu_no):
        super().__init__(name, age)
        self.stu_no = stu_no
    def info(self):
        super().info()
        print(self.stu_no)

class Teacher(Person):
    def __init__(self, name, age, teachofyear):
        super().__init__(name, age)
        self.techofyear = teachofyear
    def info(self):
        super().info()
        print(self.techofyear)

stu = Student('zhangsan', 20, '1001')
teacher = Teacher('lisi',32,10)

stu.info()
teacher.info()

