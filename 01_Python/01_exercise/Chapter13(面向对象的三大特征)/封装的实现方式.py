
class Car:
    def __init__(self,brand):
        self.brand = brand

    def start(self):
        print('汽车启动')


car = Car('baomaA5')
car.start()
print(car.brand)

class Student:
    def __init__(self,name,age):
        self.name = name
        self.__age = age
        #age不希望在类的外部被使用，所以加了__
    def show(self):
        print(self.name,self.__age)

stu=Student('zhangsan',22)
stu.show()

#在类的外部使用name和age
print(stu.name)
#print(stu.__age)
print(dir(stu))
print(stu._Student__age)
#在类的外部可以通过 _Student__age 进行访问