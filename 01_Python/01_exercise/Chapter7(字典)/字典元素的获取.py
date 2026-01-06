'获取字典中的元素'
score={'abc':'123','efg':'456'}

#第一种方法，使用[]
print(score['abc'])
#print(score['hij'])

#第二种方法，使用get()
print(score.get('efg'))
print(score.get('hij'))
print(score.get('klm',100))#100为查找“klm”不存在时提供的默认值

