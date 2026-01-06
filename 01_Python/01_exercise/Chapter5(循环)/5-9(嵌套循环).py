'''输出一个三行四列的矩阵'''
for i in range(1,4):
    for j in range(1,5):
        print('*',end='\t')
    print()

#打印一个直角三角形
for i in range(1,10):
    for j in range(1,i+1):
        print(i,'*',j,'=',i*j,end='\t')
    print()


