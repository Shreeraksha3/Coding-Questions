def find_missing(arr, n):
    total = n * (n + 1) // 2  # Sum of 1..n
    return total - sum(arr)

arr = [1, 2, 4, 5, 6]  # n=6
n = 6
print("Missing number:", find_missing(arr, n))
