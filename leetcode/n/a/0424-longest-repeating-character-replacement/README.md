# Longest Repeating Character Replacement

![Difficulty](https://img.shields.io/badge/Difficulty-N/A-red)

## Problem

You are given a string `s` and an integer `k`. You can choose any character of the string and change it to any other uppercase English character. You can perform this operation at most `k` times.

Return  *the length of the longest substring containing the same letter you can get after performing the above operations*.

 

Original
C++
 **Example 1:** 

```
Input: s = "ABAB", k = 2
Output: 4
Explanation: Replace the two 'A's with two 'B's or vice versa.

```

 **Example 2:** 

```
Input: s = "AABABBA", k = 1
Output: 4
Explanation: Replace the one 'A' in the middle with 'B' and form "AABBBBA".
The substring "BBBB" has the longest repeating letters, which is 4.
There may exists other ways to achieve this answer too.
```

 

 **Constraints:** 

- 1 <= s.length <= 105
- s consists of only uppercase English letters.
- 0 <= k <= s.length

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 90.76%)  
**Memory:** 11 MB (beats 18.93%)  
**Submitted:** 2026-12-06T15:15:05.754Z  

```cpp
class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.length();
        int ans = 1;
        int m,l = 0,mx = 0,r = 0;
        vector<int>fr(26);
        char ch;
        while(r < n)
        {
            ch = s[r];
            fr[ch - 'A']+=1;
            m = r - l + 1;
            mx = max(mx,fr[ch - 'A']);
            if(m - mx > k)
            {
                fr[s[l] - 'A']-=1;
                l++;
            }
            m = r - l + 1;
            if(m - mx <= k) ans = max(ans,m);
            r++;
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-repeating-character-replacement/)