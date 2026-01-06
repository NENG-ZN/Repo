


items=['fruits','book','others']
prices=[91,98,99,34,44]

a= {items.upper():prices for items,prices in zip(items,prices)}
print(a)