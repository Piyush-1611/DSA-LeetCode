
# Valid Palindrome

**Platform:** LeetCode

**Problem Number:** 125

**Topic:** Strings

**Approach:** Two Pointers

## Problem Description

Given a string, determine whether it is a palindrome after converting all uppercase letters into lowercase and removing all non-alphanumeric characters.

A palindrome reads the same forward and backward.

## Approach

1. Create an empty string called `temp`.
2. Traverse the original string.
3. Keep only alphanumeric characters using `isalnum()`.
4. Convert all retained characters to lowercase using `tolower()`.
5. Initialize two pointers:
   - `left = 0`
   - `right = temp.length() - 1`
6. Compare characters at both pointers.
7. If they differ, return false.
8. Otherwise, move left forward and right backward.
9. If all comparisons match, return true.

## Example

**Input:**
```text
A man, a plan, a canal: Panama
```

**Processed String:**
```text
amanaplanacanalpanama
```

**Output:**
```text
It is a Palindrome.
```

## Complexity Analysis

Let n be the length of the input string.

- **Time Complexity:** O(n)
  - Processing the string takes O(n).
  - Comparing characters takes O(n).
- **Space Complexity:** O(n)
  - An additional string is used to store processed characters.

## Concepts Used

- Strings
- Character Functions (`isalnum`, `tolower`)
- Two Pointer Technique
- String Traversal

## Status

Solved
