
#创建list的第一种方式——使用[]
a=['retry',2,3,4]#列表中的元素可以是不同类型的
print(a[0],a[-1])
print(a.index('retry'))
#通过index函数来查询列表中元素的索引

#创建list的第二种方式——使用内置函数list()
b=list(['good',6,6,7,8])
print(b[2],b[-3])
print(b.index(6))
#列表中有多个相同元素时，index函数只会返回第一个元素的索引
print(b.index(6,0,3))
#index函数可以在一个区间内进行查找 index(查找的元素,start(included),stop(not included))

#获取索引为2的元素
print(b[2])
#获取索引为-1的元素
print(b[-1])