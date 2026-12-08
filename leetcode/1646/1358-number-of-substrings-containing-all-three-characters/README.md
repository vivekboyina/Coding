# Number of Substrings Containing All Three Characters

![Difficulty](https://img.shields.io/badge/Difficulty-1646-red)

## Problem

Given a string `s` consisting only of characters  *a*,  *b*  and  *c*.

Return the number of substrings containing  **at least**  one occurrence of all these characters  *a*,  *b*  and  *c*.

 

Original
C++
 **Example 1:** 

```
Input: s = "abcabc"
Output: 10
Explanation: The substrings containing at least one occurrence of the characters a, b and c are "abc", "abca", "abcab", "abcabc", "bca", "bcab", "bcabc", "cab", "cabc" and "abc" (again). 

```

 **Example 2:** 

```
Input: s = "aaacb"
Output: 3
Explanation: The substrings containing at least one occurrence of the characters a, b and c are "aaacb", "aacb" and "acb". 

```

 **Example 3:** 

```
Input: s = "abc"
Output: 1

```

 

 **Constraints:** 

- 3 <= s.length <= 5 x 104
- s only consists of 'a', 'b' or 'c' characters.

## Solution

**Language:** C++  
**Runtime:** 40 ms (beats 16.21%)  
**Memory:** 16.8 MB (beats 9.08%)  
**Submitted:** 2026-12-08T08:58:44.690Z  

```cpp
/*
 * @lc app=leetcode id=10 lang=cpp
 *
 * [10] Regular Expression Matching
 */

// @lc code=start
class Solution {
public:
    int numberOfSubstrings(string s) {
        int n = s.length();
        int l = 0;
        int r = 0;
        unordered_map<char,int>mp;
        int ans = 0;
        while(r < n)
        {
            mp[s[r]]++;
            while(mp.size() >= 3)
            {
                ans = ans + (s.size() - r);
                mp[s[l]]--;
                if(mp[s[l]] == 0) mp.erase(s[l]);
                l++;
            }
            r++;
        }
        return ans;
    }
};
// @lc code=end

```

---

[View on LeetCode](https://leetcode.com/problems/number-of-substrings-containing-all-three-characters/)