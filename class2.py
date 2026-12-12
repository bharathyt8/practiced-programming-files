a = int(input("enter your age :"))
if (a>=18):
    print("your are eligible ")
    b = input("entre 1 you willing to apply for pan card else press any key : ")
    if(b == '1'):
        print("your pan card is applied ")
    elif b != '1':
       # print("invalied input")
       pass
elif (a<18) :
    print("your not eligible")
else:
    print("invalid statment ")
print("thank you!")