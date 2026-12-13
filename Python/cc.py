import csv
data=["name","age"]
dic=[
  {"name":"firoz"},
  {"age":18}
]
with open("as.csv","w") as file:
  writer=csv.DictWriter(file,fieldnames=data)
  writer.writeheader()
  writer.writerows(dic)

with open("as.csv","r") as file:
  reader=csv.reader(file)
  for row in reader:
    print(row)