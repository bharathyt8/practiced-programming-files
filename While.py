num = int(input("enter a num to add up and enter a number 0 to quit :"))
sum1 =0
while num != 0:
    sum1 += num
    num = int(input("enter a num to add up and enter a number 0 to quit :"))
else :
    print("you are in out of loop in else block")
print(f"your sum of numbers is : {sum1}")