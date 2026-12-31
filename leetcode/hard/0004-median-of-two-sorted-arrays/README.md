# Median of Two Sorted Arrays

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

Given two sorted arrays `nums1` and `nums2` of size `m` and `n` respectively, return **the median** of the two sorted arrays.

The overall run time complexity should be `O(log (m+n))`.

 

Original
C++
 **Example 1:** 

```
Input: nums1 = [1,3], nums2 = [2]
Output: 2.00000
Explanation: merged array = [1,2,3] and median is 2.

```

 **Example 2:** 

```
Input: nums1 = [1,2], nums2 = [3,4]
Output: 2.50000
Explanation: merged array = [1,2,3,4] and median is (2 + 3) / 2 = 2.5.

```

 

 **Constraints:** 

- `nums1.length == m`
- `nums2.length == n`
- `0 <= m <= 1000`
- `0 <= n <= 1000`
- `1 <= m + n <= 2000`
- `-106 <= nums1[i], nums2[i] <= 106`

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 71.41%)  
**Memory:** 95 MB (beats 39.81%)  
**Submitted:** 2026-12-31T17:15:42.398Z  

```cpp
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

        int m = nums1.size();
        int n = nums2.size();

        if(m > n) {
            return findMedianSortedArrays(nums2, nums1);
        }

        int low = 0, high = m;

        while(low <= high) {

            int i = (low + high) / 2;
            int j = (m + n + 1) / 2 - i;

            int left1 = (i == 0) ? INT_MIN : nums1[i - 1];
            int right1 = (i == m) ? INT_MAX : nums1[i];

            int left2 = (j == 0) ? INT_MIN : nums2[j - 1];
            int right2 = (j == n) ? INT_MAX : nums2[j];

            if(left1 <= right2 && left2 <= right1) {

                if((m + n) % 2 == 1) {
                    return max(left1, left2);
                }

                long long left_max = max(left1, left2);
                long long right_min = min(right1, right2);

                return (left_max + right_min) / 2.0;
            }

            else if(left1 > right2) {
                high = i - 1;
            }

            else {
                low = i + 1;
            }
        }

        return 0.0;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/median-of-two-sorted-arrays/)