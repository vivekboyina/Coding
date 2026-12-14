# Palindrome Partitioning

![Difficulty](https://img.shields.io/badge/Difficulty-N/A-red)

## Problem

Given a string `s`, partition `s` such that every substring of the partition is a  **palindrome**. Return  *all possible palindrome partitioning of* `s`.

 

Original
C++
 **Example 1:** 

```
Input: s = "aab"
Output: [["a","a","b"],["aa","b"]]

```

 **Example 2:** 

```
Input: s = "a"
Output: [["a"]]

```

 

 **Constraints:** 

- 1 <= s.length <= 16
- s contains only lowercase English letters.

## Solution

**Language:** C++  
**Runtime:** 362 ms (beats 5.05%)  
**Memory:** 285 MB (beats 5.03%)  
**Submitted:** 2026-12-14T05:27:21.060Z  

```cpp
class Solution {
public:
    void recur(string s,string t,int id,vector<string>tmp,vector<vector<string>>& ans)
    {
        if(id == s.length())
        {
            if(t.length() > 0 && equal(t.begin(),t.end(),t.rbegin()))
            {
                tmp.push_back(t);
                ans.push_back(tmp);
            }
            return;
        }
        if(t.length() > 0 && equal(t.begin(),t.end(),t.rbegin()))
        {
            tmp.push_back(t);
            string k = t;
            t = "";
            t+=s[id];
            recur(s,t,id + 1,tmp,ans);
            tmp.pop_back();
            t = k;
        }
        t+=s[id];
        recur(s,t,id + 1,tmp,ans);
        t.pop_back();
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>>ans;
        vector<string>tmp;
        recur(s,"",0,tmp,ans);
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/palindrome-partitioning/)