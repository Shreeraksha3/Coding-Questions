def find_min_max(arr):
    if not arr:
        return None, None  # Handle empty list
    
    min_val = max_val = arr[0]  # Start with first element
    
    for num in arr[1:]:
        if num < min_val:
            min_val = num
        elif num > max_val:
            max_val = num
    return min_val, max_val

# Example usage
arr = [3, 1, 4, 1, 5, 9]
min_val, max_val = find_min_max(arr)
print(f"Min = {min_val}, Max = {max_val}")
