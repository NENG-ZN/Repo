#嵌套if
answer=input('您是会员嘛？\nyes/no\n')
money=float(input('请输入购物金额'))
#判断是否是会员
if answer=='yes':
    if money>=200:
        print('八折',money*0.8)
    elif money>=100:
        print('九折',money*0.9)
    else:
        print('没有折扣',money)
else:
    print('没有折扣',money)