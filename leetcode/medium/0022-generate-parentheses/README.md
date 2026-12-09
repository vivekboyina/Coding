# Generate Parentheses

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given `n` pairs of parentheses, write a function to  *generate all combinations of well-formed parentheses*.

 

 **Example 1:** 

```
Input: n = 3
Output: ["((()))","(()())","(())()","()(())","()()()"]

```

 **Example 2:** 

```
Input: n = 1
Output: ["()"]

```

 

 **Constraints:** 

- 1 <= n <= 8

## Solution

**Language:** C++  
**Runtime:** 5 ms (beats 51.83%)  
**Memory:** 14.5 MB (beats 54.86%)  
**Submitted:** 2026-12-09T00:52:21.678Z  

```cpp
class Solution {
public:
    void recur(unordered_set<string>& st,string& smp,int op,int cl,int n)
    {
        if(op >= n && cl >= n)
        {
            st.insert(smp);
            return;
        }
        if(op < n)
        {
            op++;
            smp+='(';
            recur(st,smp,op,cl,n);
            smp.pop_back();
            op--;
        }
        if(cl < op)
        {
            cl++;
            smp+=')';
            recur(st,smp,op,cl,n);
            smp.pop_back();
            cl--;
        }
    }
    vector<string> generateParenthesis(int n) {
        string smp = "";
        vector<string>ans;
        unordered_set<string>st;
        recur(st,smp,0,0,n);
        for(auto i : st) ans.push_back(i);
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/generate-parentheses/)