
#函数定义时的可变位置参数
def fun(*args):
    print(args)
    print(args[0])

fun(10)
fun(10,20)
fun(10,20,30)
#结果为元组

#函数定义时的关键字参数
def fun1(**args):
    print(args)

fun1(a = 10)
fun1(a = 10, b = 20)
#结果为字典

'''def fun2(*args,*args1):
    pass
    以上代码程序会报错
    个数可变的位置参数只能有一个
    def fun3(**args,**args1):
    pass
    以上代码程序会报错
    个数可变的关键字参数只能有一个
    '''
def fun4(*args1,**args2):
    pass

'''def fun5(**args1,*args2):
    pass
    在一个函数的定义过程中
    既有个数可变的关键字参数
    也有个数可变的位置参数
    要求后者必须放在前者之前
'''