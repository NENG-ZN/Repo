
#元组是可迭代对象，可以用for-in函数进行遍历

t=('python','world',98)


#第一种获取元组元素的方式，是使用索引
print(t[0])
print(t[1])
print(t[2])

#第二种，遍历函数
for item in t:
    print(item)