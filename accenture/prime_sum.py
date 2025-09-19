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
find sum of all prime numbers till N

input N=8
output 17


"""
def isPrime(N):
        if N<2:
            return False
        for i in range(2, N):
            if N%i==0:
                return False
        return True

def prime_sum(N):
    sum=0
    for i in range(2, N):
        if isPrime(i):
            sum+=i

    return sum
N=8
print(prime_sum(N))
