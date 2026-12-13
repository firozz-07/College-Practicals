import json
info=[
  {"name":"firoz","roll_no":28},
  {"name":"fiza","roll_no":21}
]
with open("info.json","w") as file:
  json.dump(info,file)

with open("info.json","r") as file:
  data=json.load(file)
  for i in data:
    print(i)
# y = [17, 19, 15, 3, 45]
# add=list(filter(lambda x:x>18,y))
# for i in add:
#   print(add)
# def add(a:int,b:int)->int:
#   return a+b
# print(add(12,20))
def rec(n):
  if(n<2):
    return 1
  else:
    return n*rec(n-1)
print(rec(4))