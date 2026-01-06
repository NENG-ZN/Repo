#step为正数时
print('——————step为正数————————')
a=list([10,20,30,40,50,60,70,80])
#start=1,stop=6,step=1
print(a[1:6:1])

print('原列表',id(a))
b=a[1:6:1]
print('切片后的列表',id(b))
#切片后的列表和原列表是两个单位

print(a[1:6])
print(a[1:6:])#默认步长为1

#start=1,stop=6,step=2
print(a[1:6:2])

#start省略,stop=6,step=2
print(a[:6:2])#默认start为0

#start=1,stop省略，step=2
print(a[1::2])


#step为负数时
print('——————step为负数——————')
print(a[::-1])
#start=7，stop省略，step=-1
print(a[7::-1])
#start=6,stop=0,step=-2
print(a[6:0:-2])
