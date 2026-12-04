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
**Runtime:** 7 ms (beats 5.67%)  
**Memory:** 84.3 MB (beats 6.84%)  
**Submitted:** 2026-12-04T00:58:54.895Z  

```cpp
class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int ans = 0;
        int l = 0;
        vector<int>zer;
        int n = nums.size();
        int cnt = 0;
        for(int i = 0; i < n; i++)
        {
            if(nums[i] == 1) cnt++;
            else cnt = 0;
            ans = max(ans,cnt);
        }
        int r = 0;
        for(int i = 0; i < n; i++)
        {
            if(nums[i] == 0) zer.push_back(i);
            if(zer.size() - l > k)
            {
                l = zer.size() - k;
                r = zer[zer.size() - k - 1] + 1;
            }
            if(zer.size() > l) ans = max(ans,i - r + 1);
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/max-consecutive-ones-iii/)