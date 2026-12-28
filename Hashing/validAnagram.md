
# Valid Anagram

**Platform:** LeetCode

**Approach:** Hash Map (Frequency Counting)

## Explanation

Use an unordered_map to store the frequency
of each character in the first string.

Decrease the frequency for every character
in the second string.

If all character frequencies become zero,
the two strings are anagrams.

## Complexity Analysis

- Time Complexity: O(n) average
- Space Complexity: O(k)

Where:
n = length of the strings
k = number of distinct characters

## Status
Solved
