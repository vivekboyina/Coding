class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int ans = 0;
        int l = 0;
        vector<int>zer;
        int n = nums.size();
        int cnt = 0;
        for(int i = 0; i < n; i++)
        {
            if(nums[i] == 1) cnt++;
            else cnt = 0;
            ans = max(ans,cnt);
        }
        int r = 0;
        for(int i = 0; i < n; i++)
        {
            if(nums[i] == 0) zer.push_back(i);
            if(zer.size() - l > k)
            {
                l = zer.size() - k;
                r = zer[zer.size() - k - 1] + 1;
            }
            if(zer.size() > l) ans = max(ans,i - r + 1);
        }
        return ans;
    }
};