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
**Runtime:** 51 ms (beats 6.03%)  
**Memory:** 16.7 MB (beats 14.05%)  
**Submitted:** 2026-12-08T08:59:00.780Z  

```cpp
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
```

---

[View on LeetCode](https://leetcode.com/problems/number-of-substrings-containing-all-three-characters/)