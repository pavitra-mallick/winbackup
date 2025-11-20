# strings are immutable

a = "Maaliiiii iiii Maaliiiii"

print(a)
print("Length of the string:", len(a))
print("Upper case:", a.upper())
print("Lower case:", a.lower())
print("Stripping off 'i':", a.rstrip("i"))
print("Replacing 'Maali' with 'Pavi':", a.replace("Maali", "Pavi"))
print("Spliting across gaps:", a.split(" "))
print("Capitalise only first letter:", a.capitalize())
print("Center align:", a.center(50))
print("Counting no. of 'Maali':", a.count("Maali"))
print("Check whether string ends with 'iii':", a.endswith("iii"))
print("Checking above within a specified range (say 4 to 10 index):", a.endswith("iii ", 4, 10))
print("Finding no. of 'ali':", a.find("ali"))
print("Index of first iteration above search:", a.index("ali"))
print("If only 'a-z', 'A-Z' or 0-9 is present present: ", a.isalnum())
print("If only 'a-z' or 'A-Z' present:", a.isalpha())
#refer to the following repl for more https://replit.com/@pavitramallick2/13-Day13-String-Methods#main.py


