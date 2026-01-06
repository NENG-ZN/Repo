
def calc(a,b):
    c = a + b
    return c

#位置实参，a=10,b=20
result1 = calc(10,20)#按照对应的顺序位置进行传递
print(result1)

#关键字实参，a=20,b=10
result2 = calc(a=20,b=10)#此时等号左侧的变量名称——关键字参数
print(result2)