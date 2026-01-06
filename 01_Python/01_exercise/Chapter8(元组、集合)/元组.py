'''
元组：Python中内置的数据结构之一，是一个不可变的序列
可变序列与不可变序列的区别就在于是否可以进行增加、删除、修改操作

'''

#可变序列 列表 字典
lst=[10,20,30]
print(id(lst))
lst.append(300)
print(id(lst))
#进行操作后，地址不发生改变


#不可变序列 字符串 元组,
s='hello'
print(id(s))
s+='world'
print(id(s))
#进行操作后，地址发生了改变

