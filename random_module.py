import random
a=random.randint(1,6)
print(a)
a=random.randrange(1,6)
print(a)
a=random.uniform(1,6)
print(a)
l = [10,12,13,14,15,16]
a= random.choice(l)
print(a)
#small game
side = random.randint(0,1)
print()
if side == 1:
    print("Head")
else:
    print("Tales")