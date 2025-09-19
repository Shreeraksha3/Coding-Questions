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

# build a calculator
# a+b
#a-b
#a*b
#a/b
#a%b

first=input("Enter first number : ")
operator=input("Enter operator: ")
second=input("Enter second number : ")
first=int(first)
second=int(second)
if operator == "+" :
    print(first + second)
elif operator == "-" :
    print(first - second)
elif operator == "*" :
    print(first * second)
elif operator == "/" :
    print(first / second)
elif operator == "%" :
    print(first % second)
else:
    print("Invalid")
