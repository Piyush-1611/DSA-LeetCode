
# Contains Duplicate

**Platform:** LeetCode  
**Problem:** Contains Duplicate  
**Topic:** Arrays, Hashing  
**Approach:** Hash Set (unordered_set)

## Problem Description

Given an integer array `nums`, determine whether any value appears at least twice in the array.

Return `true` if any element occurs more than once, otherwise return `false`.

## Approach

Used C++ `unordered_set` to efficiently detect duplicate elements.

1. Create an empty unordered_set.
2. Traverse the array using a range-based for loop.
3. For each element, check whether it already exists in the set using `find()`.
4. If the element exists, return `true`.
5. Otherwise, insert the element into the set.
6. If the loop completes without finding duplicates, return `false`.

## Code Concepts Used

- `unordered_set`
- Range-based for loop
- `find()` function
- `insert()` function
- Hashing

## Complexity Analysis

- **Time Complexity:** O(n) average case
- **Space Complexity:** O(n)

Here, n represents the number of elements in the array.



## Status

Solved 

**Difficulty:** Easy
