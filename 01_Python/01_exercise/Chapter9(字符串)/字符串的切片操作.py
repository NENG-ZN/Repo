
#字符串是不可变类型
#不具备增、删、改操作
#切片操作将产生新的对象


#[start:stop:step]
s='hello,python'
s1=s[:5]
s2=s[6:]
s3='!'
newstr=s1+s3+s2
print(s1,id(s1))
print(s2,id(s2))
print(id(s3))
print(newstr,id(newstr))

print(s[1:5:1])
print(s[::2])
print(s[::-1])