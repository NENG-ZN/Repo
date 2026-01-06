

#第一种，使用（）
t=('python',32,'yes')
print(t)
print(type(t))


#省略括号，多个元素
t2='python',22,21
print(t2)
print(type(t2))

#只有一个元素
t3=('python')
print(t3)
print(type(t3))#str类型

t4=('pthon',)
print(t4)
print(type(t4))#tuple类型

#空元组的创建方式
t5=()
print(t5)




#第二种，使用内置函数tuple()
t1=tuple(('python',32,'yes'))
print(t1)
print(type(t1))


