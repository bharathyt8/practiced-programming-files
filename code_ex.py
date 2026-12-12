height = input("enter a height of person separated by comma :")
height_list = height.split(",")
count =0
for i in height_list:
    count +=1
print(count)
for i in range(0,count):
    height_list[i] = int(height_list[i])
sum1 =0
for i in height_list:
    sum1 +=i
print(sum1)
avg = sum1/count
print(round(avg))
maxm_num = height_list[0]
for i in height_list:
    if i>maxm_num:
        maxm_num = i
print(f"maximum number is : {maxm_num}")