
# Move Zeroes

**Platform:** LeetCode

**Problem Number:** 283

**Topic:** Arrays

**Approach:** Two Pointers (In-place Swapping)

## Problem Description

Given an integer array, move all zeroes to the end while maintaining the relative order of all non-zero elements.

The operation must be performed in-place without making a copy of the array.

## Approach

1. Initialize a pointer `left = 0`.
2. Traverse the array using another pointer `right`.
3. If the current element is non-zero:
   - Swap `nums[left]` and `nums[right]`.
   - Increment `left`.
4. Continue until the entire array is traversed.

This places all non-zero elements at the beginning and all zeroes at the end while maintaining their relative order.

## Example

**Input:**
```text
[0, 1, 0, 3, 12]
```

**Output:**
```text
[1, 3, 12, 0, 0]
```

## Complexity Analysis

- **Time Complexity:** O(n)
- **Space Complexity:** O(1)

The array is modified in-place without using additional storage proportional to its size.

## Concepts Used

- Arrays
- Two Pointer Technique
- In-place Swapping
- Array Traversal

## Status

Solved
