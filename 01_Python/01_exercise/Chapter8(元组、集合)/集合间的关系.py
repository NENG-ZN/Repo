
#两个集合是否相等
t1={10,20,30,40}
t2={20,30,40,10}
print(t1==t2)
print(t1!=t2)
#元素内容相同，存储顺序也相同


#集合之间的包含关系
t3={10,20,30,40,50}
t4={10,20,30,40}
t5={10,20,30,90}

# 子集 issubset
print(t4.issubset(t3))
print(t5.issubset(t3))

# 超集 issuperset
print(t3.issuperset(t4))
print(t3.issuperset(t5))

# 交集
print(t4.isdisjoint(t5))
t6={102,1023}
print(t4.isdisjoint(t6))




