#break(非正常结束循环)
'''从键盘录入密码，最多录入3次，如果正确就结束循环'''
for item in range(3):
    pwd=input('请输入密码：\n')
    if pwd=='888':
        print("密码正确")
        break
    else:
        print("密码错误")