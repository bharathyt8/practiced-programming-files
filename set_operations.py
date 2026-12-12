set1 = {'bharath','mike','nike'}
set2 = {'jack','roke','bharath'}
print(set1.difference(set2))
print(set1 -set2)
print(set1.symmetric_difference(set2))
print(set1^set2)
set2.symmetric_difference_update(set1)
print(set2)
set3 = {'bharath','mike','nike'}
set4 = {'jack','roke','bharath'}
print(set3.isdisjoint(set4))
print(set3.issubset(set4))
print(set3<=set4)
print(set3.issuperset(set4))
print(set3>=set4)