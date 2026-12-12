# n = int(input("enter a number size to print numbers"))
# for i in range(0,n+1):
#     print(i)
# print("first for loop has been terminated")
# print("second loop is printing.......")
# list1 = ["bharath",19,9.3]
# for i in list1:
#     print(i)
print("guessing game :")
print("number is in b/w 1 to 10 you have 3 chances")
count = 0
i = 0
while i != 4:
    i = int(input("enter a guess number :"))
    count += 1
    if (count == 3):
        print("you lose the game!")
        break
    # if(i == 4):
    #     print("you win the game ")
    #     break
else:
    print("you win the game ")

