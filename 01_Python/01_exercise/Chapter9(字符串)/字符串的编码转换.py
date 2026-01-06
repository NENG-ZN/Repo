
s='你好呀'
#编码
print(s.encode(encoding='GBK'))#在GBK中，一个中文占两个字节
print(s.encode(encoding='UTF-8'))#在UTF-8中，一个中文占三个字节
#解码
#byte代表就是一个二级制数据（字节类型的数据）
byte1=s.encode(encoding='GBK')
print(byte1.decode(encoding='GBK'))
byte2=s.encode(encoding='UTF-8')
print(byte2.decode(encoding='UTF-8'))
