
# Contains Duplicate

**Platform:** LeetCode

**Problem:** 217. Contains Duplicate

## Approach
Hash Set (unordered_set)

Traverse the array and store each element
in an unordered_set.

Before inserting an element, check whether
it already exists in the set.

- If it exists, return true.
- Otherwise, insert it into the set.

If traversal completes without finding
a duplicate, return false.

## Complexity Analysis

- Time Complexity: O(n) average
- Space Complexity: O(n)

## Status
Solved
