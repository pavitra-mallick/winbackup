'''
Explicit typecasting
'''

a = "1" #this is a string
b = "2" #this is also a string

print(a+b) #gives output as 12, it just catenates two strings
print(int(a)+int(b)) # explicit typecasting, output = 3


'''
Implicit typecasting
'''

c = 6.9 #floating datatype
d = 14 #integer datatype

print(c+d) #interpreter implicitely converts d to float


#from repl

string = "15"
number = 7
string_number = int(string) #throws an error if the string is not a valid integer
sum= number + string_number
print("The Sum of both the numbers is: ", sum)