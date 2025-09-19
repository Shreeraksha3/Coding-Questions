#-------------------------------------------------------------------------------
# Name:        module1
# Purpose:
#
# Author:      Shreeraksha C H
#
# Created:     17-07-2025
# Copyright:   (c) Shreeraksha C H 2025
# Licence:     <your licence>
#-------------------------------------------------------------------------------

"""
You are given four integers ABCD find some of the negative numbers out of these four numbers and print the same

Input : 2 -3 -14 7
Output : -17

"""
def negative_number(a,b,c,d):
    sum=0
    if a<0: sum+=a
    if b<0: sum+=b
    if c<0: sum+=c
    if d<0: sum+=d
    return sum
a,b,c,d=list(map(int, input().split()))
print(negative_number(a,b,c,d))
