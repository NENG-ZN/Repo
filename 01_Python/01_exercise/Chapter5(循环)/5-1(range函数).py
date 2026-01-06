
#range函数的三种创建方式


#第一种，只有一个参数（括号中只给了一个数）
r=range(10)#[0, 1, 2, 3, 4, 5, 6, 7, 8, 9]
#默认从0开始，默认相差1称为步长
print(r)
print(list(r))

#第二种，两个参数
r=range(1,10)#指定了起始值1，和结束值10（不包括10），默认步长step为1
print(list(r))#[1, 2, 3, 4, 5, 6, 7, 8, 9]

#第三种，三个参数
r=range(1,10,2)#指定了起始值1，和结束值10（不包括10），指定步长step为2
print(list(r))#[1, 3, 5, 7, 9]

'判断指定的数在序列中是否存在，in和 not in'
print(10 in r)
print(9 in r)

print(10 not in r)
print(9 not in r)

'''
range()函数优点：
任何的range()对象占用的内存空间都是相同的(只需要存储start，stop，step三个变量值)
只有用到range对象时才会读取相应的数据
'''