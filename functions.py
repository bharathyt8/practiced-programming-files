def fun(a,b,c="bharath"):
    print(f"my name is {c}")
    print(f"my age is {a}")
    print(f"my roll no is {b}")
def add(*num):
    sum1=0
    for i in num:
        sum1 += i
    print("sum of numbers :",sum1)
def info_person(*args,**kwargs):
    print(args)
    print(kwargs)
    for key,value in kwargs.items():
        print(key,value)

#fun(10,11,c="ram")
#add(12,22,33)
info_person(1,2,3,name="bharath",age=19,dep="ece")
info_person(1,2,name="bharath",age=19)



