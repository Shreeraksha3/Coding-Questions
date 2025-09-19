def two_sum_sorted(nums, target):
    left, right = 0, len(nums) - 1
    while left < right:
        total = nums[left] + nums[right]
        if total == target:
            return [nums[left], nums[right]]
        elif total < target:
            left += 1
        else:
            right -= 1
    return []

# Example usage
nums = [2, 7, 11, 15]  # Already sorted
target = 9
print(two_sum_sorted(nums, target))  # Output: [2, 7]
