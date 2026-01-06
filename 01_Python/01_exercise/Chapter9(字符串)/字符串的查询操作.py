
#index()查找字符串substr第一次出现的位置，如果查找对象不存在，则抛出ValueError
#rindex()查找字符串substr最后一次出现的位置，如果查找对象不存在，则抛出ValueError
#find()查找字符串substr第一次出现的位置，如果查找对象不存在，则返回—1
#rfind()查找字符串substr最后一次出现的位置，如果查找对象不存在，则返回—1


s='hello,hello'
print(s.index('lo'))
print(s.find('lo'))
print(s.rindex('lo'))
print(s.rfind('lo'))