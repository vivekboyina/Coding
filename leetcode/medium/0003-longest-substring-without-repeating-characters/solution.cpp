class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>mp;
        int ans = 1;
        int n = s.length();
        int l = 0;
        for(int i = 0; i < n; i++)
        {
            if(mp.find(s[i]) != mp.end()) l = mp[s[i]] + 1;
            cout << i << " " << l << endl;
            ans = max(ans,(i - l + 1));
            mp[s[i]] = i;
        }
        return ans;
    }
};