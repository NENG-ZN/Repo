
def fun(num):
    odd=[]#存储奇数
    even=[]#存储偶数
    for i in num:
        if i%2:
            odd.append(i)
        else:
            even.append(i)
    return odd,even

#函数调用
lst=[10,29,34,23,44,53,55]
print(fun(lst))

'''
函数的返回值：
（1）如果没有返回值，return可以省略不写【函数执行完毕后，不需要给调用处提供数据】
（2）如果返回值只有一个，则返回类型为相应类型
（3）如果返回值有多个，则返回类型为元组
'''

def fun1():
    print('hello')

def fun2():
    return('hello')

res = fun2()
print(res)

def fun3():
    return('helo','world')
print(fun3())