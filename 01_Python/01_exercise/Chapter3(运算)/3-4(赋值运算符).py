#赋值运算符，运算顺序从右到左

#链式赋值
a=b=c=20
print(a,id(a))
print(b,id(b))
print(c,id(c))

#参数赋值
a=20
a+=30
print(a)
print(type(a))

a/=5
print(a)
print(type(a))

a//=5
print(a)
print(type(a))

#解包赋值
a,b,c=1,2,3
print(a,b,c)

#a,b=1,2,3  报错，变量的个数和值的个数不匹配

#交换两个变量的值
a,b=1,2
print('交换之前',a,b)
a,b=b,a
print('交换之后',a,b)