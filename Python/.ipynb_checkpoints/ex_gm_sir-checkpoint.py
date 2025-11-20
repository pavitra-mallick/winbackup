'''
TIME MODULE IN PYTHON
'''

import time
timestamp = time.strftime('%H:%M:%S')
print(timestamp)
timestamp = time.strftime('%H')
print(timestamp)
timestamp = time.strftime('%M')
print(timestamp)
timestamp = time.strftime('%S')
print(timestamp)
# https://docs.python.org/3/library/time.html#time.strftime

'''
Good Morning Sir!
'''
timenow = int(time.strftime('%H'))
if (timenow >= 6 and timenow < 12):
    print("Good Morning Sir!")
elif (timenow >= 12 and timenow < 16):
    print("Good Afternoon Sir!")
elif (timenow >=16 and timenow < 20):
    print("Good Evening Sir!")
else:
    print("Good Night Sir!")
