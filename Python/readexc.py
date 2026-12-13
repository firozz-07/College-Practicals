from openpyxl import load_workbook
wb=load_workbook("abc.xlsx")
ws=wb.active
print(ws["B2"].value)
ws["A1"]="sherrr"
print(ws["A1"].value)
