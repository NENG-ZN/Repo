#append
#向列表的末尾添加一个元素
a=[10,20,30]
print('添加之前',a,id(a))
a.append(100)
print('添加之后',a,id(a))
#添加之后是同一个列表

#expend
#在列表末尾添加多个元素
b=['a','b','c']
a.append(b)#将列表b作为一个元素添加在列表a的后面
print(a)
a.extend(b)#将列表b中的元素分别添加在列表a的后面
print(a)


#insert,在任意位置添加一个元素
a.insert(1,90)
print(a,id(a))

#切片，在任意位置添加多个元素
a[1::]=b
print(a,id(a))
#将切掉的部分替换
