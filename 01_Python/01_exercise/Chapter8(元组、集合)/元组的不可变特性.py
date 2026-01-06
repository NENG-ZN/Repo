

t=(10,[1,2],30)
print(t)
print(type(t))
print(t[0],type(t[0]),id(t[0]))
print(t[1],type(t[1]),id(t[1]))
print(t[2],type(t[2]),id(t[2]))
#尝试将t[1]修改为100
print(id(100))
#t[1]=100#报错,元组不允许修改元素
#由于t[1]是列表元素，列表可以修改元素，故——
t[1].append(100)
print(t[1],id(t[1]))#修改后id地址不变