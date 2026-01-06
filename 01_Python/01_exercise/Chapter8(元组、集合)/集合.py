'''
集合是python内置的一种数据结构
集合是可变类型的序列
相当与没有value的字典
'''


#集合的创建方式

#第一种，使用{}
s={1,2,3,3,45,66,66,353}
print(s)
#集合中的元素不允许重复


#第二种，使用内置函数set()


s1=set(range(6))
print(s1)
print(type(s1))

s2=set([1,2,3,1,3,2])
print(s2)
print(type(s2))

s3=set((1,2,3,4,65))#集合中的元素是无序的
print(s3)
print(type(s3))

s4=set('python')
print(s4)
print(type(s4))

s5=set({1,23,4,5,56,63,476})
print(s5)
print(type(s5))

#空集合
s6=set()
print(s6)
print(type(s6))