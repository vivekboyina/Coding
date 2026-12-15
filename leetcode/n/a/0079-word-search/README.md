# Word Search

![Difficulty](https://img.shields.io/badge/Difficulty-N/A-red)

## Problem

Given an `m x n` grid of characters `board` and a string `word`, return `true`  *if*  `word`  *exists in the grid*.

The word can be constructed from letters of sequentially adjacent cells, where adjacent cells are horizontally or vertically neighboring. The same letter cell may not be used more than once.

 

Original
C++
 **Example 1:** 

```
Input: board = [["A","B","C","E"],["S","F","C","S"],["A","D","E","E"]], word = "ABCCED"
Output: true

```

 **Example 2:** 

```
Input: board = [["A","B","C","E"],["S","F","C","S"],["A","D","E","E"]], word = "SEE"
Output: true

```

 **Example 3:** 

```
Input: board = [["A","B","C","E"],["S","F","C","S"],["A","D","E","E"]], word = "ABCB"
Output: false

```

 

 **Constraints:** 

- m == board.length
- n = board[i].length
- 1 <= m, n <= 6
- 1 <= word.length <= 15
- board and word consists of only lowercase and uppercase English letters.

 

 **Follow up:**  Could you use search pruning to make your solution faster with a larger `board`?

## Solution

**Language:** C++  
**Runtime:** 1137 ms (beats 12.26%)  
**Memory:** 11.7 MB (beats 18.24%)  
**Submitted:** 2026-12-15T04:16:36.452Z  

```cpp
class Solution {
public:
    bool recur(vector<vector<char>>& board,vector<vector<bool>>& vis,string word,int id,int i,int j,int n,int m)
    {
        if(i < 0 || j < 0 || i == n || j == m || id == word.length())
        {
            if(id == word.length()) return true;
            return false;
        }
        if(vis[i][j]) return false;
        if(board[i][j] == word[id])
        {
            bool res = false;
            vis[i][j] = true;
            if(!res) res = recur(board,vis,word,id + 1,i + 1,j,n,m);
            if(!res) res = recur(board,vis,word,id + 1,i - 1,j,n,m);
            if(!res) res = recur(board,vis,word,id + 1,i,j - 1,n,m);
            if(!res) res = recur(board,vis,word,id + 1,i,j + 1,n,m);
            if(res) return true;
            vis[i][j] = false;
        }
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();
        int s = word.length();
        if(s > m*n) return false;
        bool ans = false;
        vector<vector<bool>>vis(n,vector<bool>(m,false));
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            {
                if(board[i][j] == word[0]) ans = recur(board,vis,word,0,i,j,n,m);
                if(ans) break;
            }
            if(ans) break;
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/word-search/)