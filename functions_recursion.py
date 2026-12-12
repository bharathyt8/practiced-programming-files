#functions

# def odd_even(n):        #parameters
#     if(n %2 == 0):
#         print("even")
#     else:
#         print("odd")

# a =int(input("enter a number to check even or odd: "))
# odd_even(a)     #arugments

#recursion
#  1)
print("...........first one.................")
def show(n):
    if(n==0):
        return     #base case
    print(n)
    show(n-1)

show(6)

# 2)

print(".........second one..................")

def fac(n):
    if(n == 0 | n==1):
        return 1
    return n*fac(n-1)

fa=fac(5)
print(fa)

# 3)

print("...............Thrid one...............")

list1 = [1,2,3,4,5]

def liss(list,ind=0):
    if(len(list)==ind):
        return
    print(list[ind])
    liss(list,ind+1)
liss(list1)