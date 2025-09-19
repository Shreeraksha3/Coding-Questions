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

students=["ram", "shree","radha","shyam","diya"]
#break
# to print name before radha
for i in students:
    if i=="radha":
        break;
    print(i)

#continue
# to skip that name and print rest all namess

for i in students:
    if i=="radha":
        continue;
    print(i)