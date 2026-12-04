# Max Consecutive Ones III

![Difficulty](https://img.shields.io/badge/Difficulty-1655-red)

## Problem

Given a binary array `nums` and an integer `k`, return  *the maximum number of consecutive* `1` *'s in the array if you can flip at most*  `k` `0`'s.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,1,1,0,0,0,1,1,1,1,0], k = 2
Output: 6
Explanation: [1,1,1,0,0,1,1,1,1,1,1]
Bolded numbers were flipped from 0 to 1. The longest subarray is underlined.
```

 **Example 2:** 

```
Input: nums = [0,0,1,1,0,0,1,1,1,0,1,1,0,0,0,1,1,1,1], k = 3
Output: 10
Explanation: [0,0,1,1,1,1,1,1,1,1,1,1,0,0,0,1,1,1,1]
Bolded numbers were flipped from 0 to 1. The longest subarray is underlined.

```

 

 **Constraints:** 

- 1 <= nums.length <= 105
- nums[i] is either 0 or 1.
- 0 <= k <= nums.length

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 67.95%)  
**Memory:** 79.3 MB (beats 59.23%)  
**Submitted:** 2026-12-04T01:00:42.041Z  

```cpp
class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int l = 0, ans = 0, zeros = 0;

        for (int r = 0; r < nums.size(); r++) {
            if (nums[r] == 0) zeros++;

            while (zeros > k) {
                if (nums[l] == 0) zeros--;
                l++;
            }

            ans = max(ans, r - l + 1);
        }

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/max-consecutive-ones-iii/)