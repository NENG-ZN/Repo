#获取字典视图的三个方法
#keys()获取所有的key

scores=dict(a='1',b='2',c='3')
keys=scores.keys()
print(keys)
print(type(keys))
print(list(keys))#将所有的key组成的视图转成列表

#values()获取所有的值
values=scores.values()
print(values)
print(type(values))
print(list(values))


#items()获取所有的键值对
items=scores.items()
print(items)
print(type(items))
print(list(items))#转换之后的列表元素是由元组构成的


