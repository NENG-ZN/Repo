
class Animal(object):
    def eat(self):
        print('动物会吃')

class Dog(Animal):
    def eat(self):
        print('狗吃骨头')

class Cat(Animal):
    def eat(self):
        print('猫吃鱼')

class Person:
    def eat(self):
        print('人吃粮食')

#定义一个函数
def fun(obj):
    obj.eat()

#函数调用
fun(Cat())
fun(Dog())
fun(Animal())
print('---------------------')
fun(Person())

'''
动态语言不关注变量的类型，
只关注变量的行为是否符合标准
'''
