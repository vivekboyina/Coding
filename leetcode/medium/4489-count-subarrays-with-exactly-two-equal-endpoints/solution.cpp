class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(int i : nums) mp[i]++;
        int ans = 0;
        for(auto it : mp) ans = ans + (it.second - 1);
        return ans;
    }
};