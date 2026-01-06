

#判断操作
t={1,2,3,4,5,6}
print(1 in t)
print(10 in t)
print(1 not in t)
print(100 not in t)


#增加操作
t.add(55)#一次添加一个元素
print(t)
t.update({21,34,1231})#一次至少添加一个元素
print(t)
t.update([12,45,'23sfs'])
t.update((1,23,'34'))
print(t)

#删除操作
t.remove(21)#一次删除一个元素
print(t)
#t.remove(100)#若删除的指定元素不存在，报错keyerror
print(t)
t.discard(34)
print(t)
t.discard(1221)#若删除的指定元素不存在，不报错
print(t)

t.pop()#无参，随意删除任意一个元素
print(t)

t.clear()#清空所有元素
print(t)






