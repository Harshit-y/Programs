#loops in python
from counter import counter

lst = [1, 3, 9, 2, 4, 8]

for i in lst:
    print(i)

class Dog:
    def barks(self):
        print("maki hcut")
    
roger = Dog()

roger.barks()
print(type(roger))

increment = counter()

print(increment())
print(increment())
print(increment())