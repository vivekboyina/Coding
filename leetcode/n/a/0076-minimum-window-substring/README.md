# Minimum Window Substring

![Difficulty](https://img.shields.io/badge/Difficulty-N/A-red)

## Problem

Given two strings `s` and `t` of lengths `m` and `n` respectively, return  *the  **minimum window***   ***substring**  **of  *`s`*  such that every character in  *`t`*  (** including duplicates**) is included in the window *. If there is no such substring, return* the empty string *`""`.

The testcases will be generated such that the answer is  **unique**.

 

Original
C++
 **Example 1:** 

```
Input: s = "ADOBECODEBANC", t = "ABC"
Output: "BANC"
Explanation: The minimum window substring "BANC" includes 'A', 'B', and 'C' from string t.

```

 **Example 2:** 

```
Input: s = "a", t = "a"
Output: "a"
Explanation: The entire string s is the minimum window.

```

 **Example 3:** 

```
Input: s = "a", t = "aa"
Output: ""
Explanation: Both 'a's from t must be included in the window.
Since the largest window of s only has one 'a', return empty string.

```

 

 **Constraints:** 

- m == s.length
- n == t.length
- 1 <= m, n <= 105
- s and t consist of uppercase and lowercase English letters.

 

 **Follow up:**  Could you find an algorithm that runs in `O(m + n)` time?

## Solution

**Language:** C++  
**Runtime:** 33 ms (beats 13.26%)  
**Memory:** 11.9 MB (beats 9.20%)  
**Submitted:** 2026-12-07T10:07:06.973Z  

```cpp
class Solution {
public:
    string minWindow(string s, string t) {
        if(s == t) return s;
        string ans = "";
        int n = s.length();
        int cnt = t.length();
        int l = 0;
        int r = 0;
        bool fl;
        unordered_map<char,int>mp;
        for(char c : t) mp[c]++;
        while(r < n)
        {
            if(mp.find(s[r]) != mp.end())
            {
                mp[s[r]]--;
                cnt--;
            }
            while(cnt < 0 && mp.find(s[l]) != mp.end() && mp[s[l]] < 0)
            {
                mp[s[l]]++;
                cnt++;
                l++;
                while(l < r && mp.find(s[l]) == mp.end()) l++;
            }
            while(l < r && mp.find(s[l]) == mp.end()) l++;
            if(cnt <= 0)
            {
                fl = false;
                for(auto it : mp) if(it.second > 0) fl = true;
                if(!fl)
                {
                    if(ans == "") ans = s.substr(l,r - l + 1);
                    else if(ans.size() > (r - l + 1)) ans = s.substr(l,r - l + 1);
                }
            }
            r++;
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/minimum-window-substring/)