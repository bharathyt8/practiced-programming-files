import random
names = input("enter a names separated by comma :")
names_list = names.split(",")
lenght = len(names_list)
selected_person = names_list[random.randint(0,lenght-1)]
print(f"{selected_person} will pay the bil")