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