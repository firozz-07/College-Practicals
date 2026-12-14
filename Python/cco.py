import re
s="i am firoz 17"
data=re.search(r"am",s)
print(data.end())
print(data.span())
print(data.start())
print(data.group())
print(data.groups())