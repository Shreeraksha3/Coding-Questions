def remove_duplicates(nums):
    result = []
    for num in nums:
        if num not in result:  # check if already present
            result.append(num)
    return result

nums = [1, 1, 2, 2, 3]
print(remove_duplicates(nums))  # [1, 2, 3]
