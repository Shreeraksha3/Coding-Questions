#-------------------------------------------------------------------------------
# Name:        module1
# Purpose:
#
# Author:      Shreeraksha C H
#
# Created:     10-02-2025
# Copyright:   (c) Shreeraksha C H 2025
# Licence:     <your licence>
#-------------------------------------------------------------------------------

marks=[95,98,97]

for i in marks:
    print(i)

# for appending extra

marks.append(99)
print(marks)

# for appending in particular index
marks.insert(0,99) # it will append 99 in 0th index
print(marks)

print(99 in marks)


#to print length of list

print(len(marks))

i=0
while i<len(marks):
    print(marks[i])
    i=i+1

#to clear list

marks.clear()
print(marks)
