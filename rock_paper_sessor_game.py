import random
user_input = int(input("enter a num 0 for rock 1 for paper and 2 for sessor :"))
com_input = random.randint(0,2)
print(f"computer choice is : {com_input}")
if user_input >2 or user_input<0 :
    print("you enter invalid input you lose")
else:
    if user_input==1 and com_input==1 or user_input==2 and com_input==2 or  user_input==3 and com_input==3:
        print("draw")
    #if user_input==1 and com_input==1:
       # print("draw")
    #elif user_input==2 and com_input==2:
        #print("draw")
    #elif user_input==3 and com_input==3:
        #print("draw")
    elif user_input==0 and com_input==2 :
        print("you win")
    elif user_input==2 and com_input==0 :
        print("you lose")
    elif user_input>com_input:
        print("you lose")
    elif user_input<com_input:
        print("you win")