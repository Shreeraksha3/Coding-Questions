
"""
You're working on a financial analysis tool which represents daily stock price
of a company over time each element in an integer array a of size N represents
the closing price of the stock for that particular day your task is to find and
 return an integer value representing the total number of days where the stock
market price decreased indicating a negative growth

input - N = 6 , arr[] = [2,3,1,4,5,2]
output - 2

"""
def stock(N,arr):
    count=0

    for i in range(0,len(arr)-1):
        if arr[i] > arr[i+1]:
            count+=1
    return count

N=6
arr=list(map(int,input().split()))
print(stock(N,arr))