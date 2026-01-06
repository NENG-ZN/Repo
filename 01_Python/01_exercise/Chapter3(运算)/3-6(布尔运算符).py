#布尔运算符
a,b=1,2
print(a==1 and b==2)
print(a==1 and b<2)
print(a!=1 and b==2)
print(a!=1 and b!=2)

print(a==1 or b==2)
print(a==1 or b<2)
print(a!=1 or b==2)
print(a!=1 or b!=2)

m = True
n = False
print(not m)
print(not n)

k = 'helloworld'
print('h' in k)
print('m' in k)
print('o' not in k)