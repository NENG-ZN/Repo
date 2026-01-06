
#isidentifier(),判断字符串是否为合法的标识符
s='helo,python'#','为不合法内容
print('1',s.isidentifier())
print('2','hello'.isidentifier())
print('3','seven_'.isidentifier())
print('4','seven_123'.isidentifier())

#isspace(),判断字符串是否全部由空白字符组成(回车、换行、水平制表符)
print('5','\t'.isspace())

#isalpha(),判断字符串是否全部由字母组成
print('6','abc'.isalpha())
print('7','你好'.isalpha())
print('8','你好12138'.isalpha())

#isdecimal(),判断字符串是否全部由十进制数字组成
print('9','123'.isdecimal())
print('10','123四'.isdecimal())

#isnumeric(),判断字符串是否全部由数字组成
print('11','123'.isnumeric())
print('12','123四'.isnumeric())

#isalnum(),判断字符串是否全部由字母和数字组成
print('13','abc123'.isalnum())
print('14','你好123'.isalnum())