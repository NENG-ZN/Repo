#二重循环中的break和continue用于控制本层循环

#流程控制语句break和continue
for i in range(5):
    for j in range(1,11):
        if j%2==0:
            continue
        print(j,end='\t')
    print()