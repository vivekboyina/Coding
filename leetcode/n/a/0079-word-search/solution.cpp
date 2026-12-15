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