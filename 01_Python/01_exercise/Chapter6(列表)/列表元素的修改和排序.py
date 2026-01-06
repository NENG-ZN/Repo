#修改
a=[10,20,30,40]
#索引修改
# 一次修改一个值
a[2]=100
print(a)
#切片修改
a[1:3]=[100,200,300]
print(a)

#排序
#调用sort()
b=[20,40,10,98,55]
print('排序前的列表',b,id(b))
#开始排序，调用列表对象的sort方法，升序排序
b.sort()
print('排序后的列表',b,id(b))
#sort调用后，对象一致

#通过指定关键字参数，将列表中的元素进行降序排序
b.sort(reverse=True)
print(b)
#reverse=True,表示降序

b.sort(reverse=False)
print(b)
#reverse=False,表示升序

print('——————————使用内置函数sorted（）对列表进行排序\n会产生一个新的对象————————————')
c=list([23,31,2,64,75])
print('原列表',c)
#开始排序
d=sorted(c)
print(c)
print(d)
#指定关键字参数，实现列表元素的降序排序
e=sorted(c,reverse=True)
print(e)
