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