try:
    a = int(input('first one:\n'))
    b = int(input('second one:\n'))
    c = a + b
    print(c)#若a,b输入为字母，则会出现报错
except:
    print('error')
'''
python中提供了异常处理机制
在出现异常的时候即时捕获

try-except语句，可以用来排错，避免程序报错停止
可以使用多个except
'''