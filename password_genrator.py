import random
letters = ['a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z']
symbols = ['!','@','#','$','%','*','(',')']
numbers = ['0','1','2','3','4','5','6','7','8','9']
num = int(input("enter a size of numbers :"))
sym = int(input("enter a size of symbols :"))
let = int(input("enter a size of letters :"))
password = []
for i in range(1,num+1):
    num = random.choice(numbers)
    password += num
for i in range(1,sym+1):
    num = random.choice(symbols)
    password += num
for i in range(1,let+1):
    num = random.choice(letters)
    password += num
random.shuffle(password)
password_updated = ""
for i in password:
    password_updated += i 
print(f"your's strong password is : {password_updated}")   
