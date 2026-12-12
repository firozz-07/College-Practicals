import itertools
a=["firo","fiza","amaan"]
sher=itertools.cycle(a)
# print(next(sher))
# print(next(sher))
# print(next(sher))
data=itertools.count(start=10,step=2)
print(data)
c=itertools.repeat("python",4)
print(c)
datas=itertools.permutations(a)
dtas=itertools.combinations(a,2)
for item in datas:
  print(item)
for item in dtas:
  print(item)