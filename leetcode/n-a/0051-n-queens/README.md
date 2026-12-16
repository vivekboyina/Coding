# N-Queens

![Difficulty](https://img.shields.io/badge/Difficulty-N/A-red)

## Problem

The **n-queens** puzzle is the problem of placing `n` queens on an `n x n` chessboard such that no two queens attack each other.

Given an integer `n`, return *all distinct solutions to the **n-queens puzzle***. You may return the answer in **any order**.

Each solution contains a distinct board configuration of the n-queens' placement, where `'Q'` and `'.'` both indicate a queen and an empty space, respectively.

 

Original
C++
 **Example 1:** 

```
Input: n = 4
Output: [[".Q..","...Q","Q...","..Q."],["..Q.","Q...","...Q",".Q.."]]
Explanation: There exist two distinct solutions to the 4-queens puzzle as shown above

```

 **Example 2:** 

```
Input: n = 1
Output: [["Q"]]

```

 

 **Constraints:** 

- `1 <= n <= 9`

## Solution

**Language:** C++  
**Runtime:** 11 ms (beats 10.84%)  
**Memory:** 16.4 MB (beats 5.23%)  
**Submitted:** 2026-12-16T12:45:42.322Z  

```cpp
class Solution {
public:
    vector<bool>mp,pm;
    void back(vector<vector<string>>& ans,vector<bool>vis,vector<string> brd,int id,int n)
    {
        if(id == n)
        {
            ans.push_back(brd);
            return;
        }
        for(int i = 0; i < n; i++)
        {
            if(!vis[i] && !mp[id + i] && !pm[i - id + n])
            {
                vis[i] = true;
                brd[id][i] = 'Q';
                mp[id + i] = true;
                pm[i - id + n] = true;
                back(ans,vis,brd,id + 1,n);
                brd[id][i] = '.';
                vis[i] = false;
                mp[id + i] = false;
                pm[i - id + n] = false;
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>>ans;
        vector<string>brd;
        vector<bool>vis(n,false);
        string s = "";
        mp.resize(2*n,false);
        pm.resize(2*n,false);
        for(int i = 0; i < n; i++) s+='.';
        for(int i = 0; i < n; i++) brd.push_back(s);
        back(ans,vis,brd,0,n);
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/n-queens/)