
#upper()把字符串中的所有字符都转成大写字母
#lower()把字符串中的所有字符都转成小写字母
#swapcase()把字符串中的所有大写字母转成小写字母，把所有小写字母都转成大写字母
#capitalize()把第一个字符转换为大写，其他字符转换为小写
#title()把每个单词的第一个字符转换为大写，每个单词的剩余字符转换为小写


#转换过后会产生新的字符串对象
s='hello,python'
a=s.upper()
print(s,id(s))
print(a,id(a))

#即使转换前后的内容一样，但仍然产生了新的对象
b=s.lower()
print(b,id(b))
print(s,id(s))
print(b == s)
print(b is s)

s2='hello,Python'
print(s2.swapcase())