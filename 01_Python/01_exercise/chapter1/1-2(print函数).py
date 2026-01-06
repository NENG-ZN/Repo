#Python函数的基本运用

#输出时要运用英文输入法的格式


#输出到显示屏
#输出数字
print(520)
print(1314)


# 输出字符串（单、双、三引号都可以作为字符串的标识）
# 引号表示内部成分，不需要系统解释，可以直接运用
print('I')
print("love")
print('''you''')

#输出表达式
print(3+1)

#输出到文件中
fp=open('.//01_Python//01_exercise/chapter1/A1.text', 'a+')
print('hello','world',file=fp)
fp.close()
