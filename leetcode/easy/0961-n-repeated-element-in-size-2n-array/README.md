# N-Repeated Element in Size 2N Array

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given an integer array `nums` with the following properties:

- `nums.length == 2 * n`.
- `nums` contains `n + 1` **unique** values, `n` of which occur **exactly once** in the array.
- Exactly one element of `nums` is repeated `n` times.

Return *the element that is repeated* `n` *times*.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,2,3,3]
Output: 3

```

 **Example 2:** 

```
Input: nums = [2,1,2,5,3,2]
Output: 2

```

 **Example 3:** 

```
Input: nums = [5,1,5,2,5,3,5,4]
Output: 5

```

 

 **Constraints:** 

- `2 <= n <= 5000`
- `nums.length == 2 * n`
- `0 <= nums[i] <= 104`
- `nums` contains `n + 1` **unique** elements and one of them is repeated exactly `n` times.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 28.5 MB (beats 47.22%)  
**Submitted:** 2026-12-27T09:14:57.327Z  

```cpp

class Solution {
public:
    int repeatedNTimes(vector<int>& nums) {
        unordered_map<int, int> mp;

        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;

            if (mp[nums[i]] == 2) {
                return nums[i];
            }
        }

        return -1;
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/n-repeated-element-in-size-2n-array/)