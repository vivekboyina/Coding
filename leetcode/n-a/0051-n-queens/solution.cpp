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