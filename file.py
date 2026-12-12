#file input and output

# write mode
f = open("demo.txt","w")
f.write("this is blog")
f.close()

# Read mode
f = open("demo.txt","r")
data = f.read()
f.close()

#append mode 

f = open("demo.txt","a")
f.write("appended heare")
f.close()
