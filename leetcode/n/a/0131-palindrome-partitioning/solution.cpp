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