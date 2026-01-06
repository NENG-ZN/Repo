'''

格式化字符串的两种方式
%作为占位符
%s——字符串、%i或%d——整数、%f——浮点数
{}作为占位符
通过{0}、{1}来指向占位内容
{内容}或者直接在{}内添加占位内容
'''

name='kilo'
age=20

#第一种
print('i\'m the %s, %d' % (name,age))
#第二种
print('i\'m the {0}, {1}'.format(name,age))#利用format函数
print(f'i\'m the {name},{age}')#利用字符串前加’f‘

print('%10d' % 99)#表示宽度
print('%.3f' % 3.1415926)#表示精度
print('%10.3f' % 3.1415926)
print('hellohello')

print('{}'.format(3.1415926))
print('{0:.3}'.format(3.1415926))#.3表示一共是3位数
print('{0:.3f}'.format(3.1415926))#.3f表示精度
#0：表示占位符的先后顺序（可以省略）
print('{0:10.3f}'.format(3.1415926))#10表示宽度