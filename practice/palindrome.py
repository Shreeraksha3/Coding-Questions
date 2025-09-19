def is_palindrome(text):
    if text is None or len(text) < 1:
        return False
    
    left, right = 0, len(text) - 1
    while left < right:
        if text[left] != text[right]:
            return False
        left += 1
        right -= 1
    return True

# Example usage
s = input()
if is_palindrome(s):
    print("palindrome")
else:
    print("not palindrome")
