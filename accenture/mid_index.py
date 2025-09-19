
"""
You are given an array arr Of length N . Find and print the element at the mid index
of the array ignore all the indices at which the negative numbers are present in an array

Note :
In any case there are two midindegers print the element at the smaller index
You may assume that there will be at least one positive number in an array

Input  :
6
12 -3 14 -56 77 13

Output :
14
"""
def mid_num(N,arr):
    new_arr=[i for i in arr if i>0]
    mid=(len(new_arr)-1)//2
    return new_arr[mid]


N=7
arr=list(map(int,input().split()))
print(mid_num(N,arr))