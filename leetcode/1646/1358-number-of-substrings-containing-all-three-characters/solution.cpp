/*
 * @lc app=leetcode id=10 lang=cpp
 *
 * [10] Regular Expression Matching
 */

// @lc code=start
class Solution {
public:
    int numberOfSubstrings(string s) {
        int n = s.length();
        int l = 0;
        int r = 0;
        unordered_map<char,int>mp;
        int ans = 0;
        while(r < n)
        {
            mp[s[r]]++;
            while(mp.size() >= 3)
            {
                ans = ans + (s.size() - r);
                mp[s[l]]--;
                if(mp[s[l]] == 0) mp.erase(s[l]);
                l++;
            }
            r++;
        }
        return ans;
    }
};
// @lc code=end
