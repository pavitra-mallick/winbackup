drink = "ThumbsUp"
strlen = len(drink)

print(strlen)
print(drink)
print(drink[0:6]) #including 0 but not 6
print(drink[6:8]) #including 6 but not 7

'''Slicing'''
print(drink[:5]) #till index 5 not included #slicing from start
print(drink[5:]) #slicing till end 

print(drink[0:-1]) #-3 is converted to index = strlen + (-3) = 5
print(drink[0:strlen - 1])
print(drink[-3:-1])

'''Loop through a string'''

alphabets = "ABCDE"
for i in alphabets:
    print(i)