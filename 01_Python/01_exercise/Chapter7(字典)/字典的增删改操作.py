#键（key）的判断
scores={'a':'1','b':'2','c':'3'}
print('a' in scores)
print('a' not in scores)

#删除操作
print(scores)
del scores['a']#删除指定的key-value对
print(scores)
#scores.clear()#清空字典中的元素
#print(scores)


#增加、修改操作
scores['e']=4
#同时可以用这种方式修改值
scores['b']=10
print(scores)



