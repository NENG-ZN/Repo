'''
else可以和if,while,for配合使用
if...else，在if条件表达式不成立时执行else
while...else,for...else，在没有碰到break时执行else
'''
for item in range(3):
    pwd=input('请输入密码:\n')
    if pwd=='888':
        print('密码正确')
        break
    else:
        print('密码错误')
else:
    print('error！！')

a=0
while a<3:
    pwd=input('请输入密码：')
    if pwd=='8888':
        print('密码正确')
        break
    else:
        print('密码错误')
    a+=1

else:
    print('error！！！')