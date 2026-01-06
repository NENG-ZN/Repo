
#以下函数中，如果指定的宽度小于实际宽度，则返回原字符串

s='hello,Python'
#center()居中对齐，第一个参数指定宽度，第二个参数指定填充符（可选）
print(s.center(20,'*'))
#ljust()左对齐，第一个参数指定宽度，第二个参数指定填充符（可选）
print(s.ljust(20,'*'))
print(s.ljust(10))
print(s.ljust(20))
#rjust()右对齐，第一个参数指定宽度，第二个参数指定填充符（可选）
print(s.rjust(20,'*'))
print(s.rjust(10))
print(s.rjust(20))
#zfill()右对齐，使用0进行填充，只有一个参数值，用于指定宽度
print(s.zfill(20))
print(s.zfill(10))
#0填充在'-'后面，位数要加上’-‘
print('-234'.zfill(8))