#-------------------------------------------------------------------------------
# Name:        module1
# Purpose:
#
# Author:      Shreeraksha C H
#
# Created:     11-02-2025
# Copyright:   (c) Shreeraksha C H 2025
# Licence:     <your licence>
#-------------------------------------------------------------------------------

#Exercise 3: Print characters present at an even index number

str="PYnative"
length=len(str)
for i in range(0,length): #or directly for i in range(0,length,2) and skip the line i%2==0
    if i%2==0:
        print(str[i])
