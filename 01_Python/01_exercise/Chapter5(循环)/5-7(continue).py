#结束当前循环，进入下一次循环
for item in range(1,51):
    if item%5==0:
        print(item)

print('使用continue')
for item in range(1,51):
    if item%5!=0:
        continue
    print(item)