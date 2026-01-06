
#交集
t1={10,20,30,40}
t2={30,40,50,60,70}
print(t1.intersection(t2))
print(t1 & t2)#intersecton 和 & 是等价的

#并集
print(t1.union(t2))
print(t1 | t2)#union 和 | 是等价的

#差集
print(t1.difference(t2))
print(t1 - t2)#difference 和 - 是等价的

#对称差集
print(t1.symmetric_difference(t2))
print(t1 ^ t2)#symmetric_difference 和 ^ 是等价的







