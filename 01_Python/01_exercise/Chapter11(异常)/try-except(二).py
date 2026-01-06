'''
try:
except：
else:
如果try中没有出现异常，则执行else
如果try中出现异常，则执行except

'''

try:
    a = int(input('first one:\n'))
    b = int(input('second one:\n'))
    c = a / b
except BaseException as e:
    print('error',e)
else:
    print('result is',c)
finally:
    print('Thanks')

'''
try:
except  ：
else:
finally:
如果try中没有出现异常，则执行else
如果try中出现异常，则执行except
无论是否发生异常，finally都会被执行

'''



