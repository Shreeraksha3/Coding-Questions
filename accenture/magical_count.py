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

def magical_count(N):
    count=0;
    for i in range(1,N):
        binary=bin(i)[2:]
        new=''.join('2' if ch==1 else '1' for ch in binary)
        bin_sum=sum(int(d) for d in new)
        if bin_sum%2==1:
            count+=1
    return count

N=5
print(magical_count(N))