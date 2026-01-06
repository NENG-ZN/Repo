#比较运算符

a,b=10,20
print('a<b吗？',a<b) #True
print('a>b吗？',a>b) #False
print('a<=b吗？',a<=b) #True
print('a>=b吗？',a>=b) #False
print('a==b吗？',a==b) #False
print('a!=b吗？',a!=b) #True

"""
比较运算中，比较的是什么？
一个变量由三个部分组成——标识，类别，值
==  比较的是值
is  比较的是标识
"""

lst1=[11,22,33,44]
lst2=[11,22,33,44]
print(id(lst1))
print(id(lst2))
print(a is not b)
print(lst1 is not lst2)