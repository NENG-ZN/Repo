
#split()，从左边开始分割，默认劈分字符为空格，返回列表数据
s='hello,Python'
lst=s.split()
print(lst)
#指定sep参数，作为劈分字符
s1='hello|world|python'
print(s1.split(sep='|'))
#指定maxsplit参数，确认劈分次数
print(s1.split(sep='|',maxsplit=1))

#rsplit()，从右边开始分割，默认劈分字符为空格，返回列表数据
print(s.rsplit())
#指定sep参数，作为劈分字符
print(s1.rsplit(sep='|'))
#指定maxsplit参数，确认劈分次数
print(s1.rsplit(sep='|',maxsplit=1))