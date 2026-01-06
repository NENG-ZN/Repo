
#replace(),替换字符串中内容，第一个参数为被替换对象，第二个参数为替换对象，第三个参数为替换次数
s='hello,python'
print(s.replace('python','java'))
s1='hello,python,python,python'
print(s1.replace('python','java',2))

#join(),将列表或元组中的元素合并在一起
lst=['hello','python','java']
print('|'.join(lst))
print(' '.join(lst))

t=('hello','python','java')
print(' '.join(t))

print('*'.join('python'))