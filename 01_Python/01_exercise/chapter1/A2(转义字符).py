
#转义字符
#  转义符号\  +  转义字母
print('hello\nworld')#\n代表换行

print('helloo\tworld')#\t表示用空格填充未满的制表位(如果制表位满则开始一个新的制表位)
print('helloooo\tworld')

print('hello\rworld')#\r表示删除前面内容
print('hello\rbig')
print('hello\rbigworld')

print('hello\bworld')#\b表示退格


#怎样输出‘\’和‘'’
print('http:\\\\cn.bing.com')
print('她说：\'我是谁\'')
print('她说：\"我是谁\"')


#原字符
#不希望字符串中的转义字符起作用，就可以在字符串前加上‘r’或‘R’
print(r'hello\nworld')
#使用原字符时，字符串末尾不能是反斜杠‘\’
#print(r'hello\nworld\')
#但可以是两个反斜杠
print(r'hello\nworld\\')