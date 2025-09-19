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

#in-built function

#int() str() bool()

#module function

#import math here math is module

import math
print(dir(math)) #it will print the functions of math module

#to import only required function

from math import sqrt
print(sqrt(16))

#all function

from math import *


#user defined function

def print_sum(first,second):
    print(first+second)
print_sum(1,2)

def sum(first,second=9):
    print(first+second)
sum(1)

