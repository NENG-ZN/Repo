
#for in 函数中,in后面跟的是可迭代的对象,如列表list,数组string之类的
for item in 'Python':#第一次取出来的是P，将P赋值给item，将item的值输出
    print(item)

#range()产生一个整数序列，也是一个可迭代对象
for i in range(10):
    print(i)

#如果在循环体中不需要使用到自定义变量，可将自定义变量写为”_“
for _ in range(5):
    print('1234')

print('使用forin循环，计算1到100之间的偶数和')
sum=0
for item in range(1,101,1):
    if item%2==0:
        sum+=item
print('1到100之间的偶数和为',sum)