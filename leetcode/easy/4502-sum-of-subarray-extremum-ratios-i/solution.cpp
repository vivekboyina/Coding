class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double ans = 0;
        int n = nums.size();
        for(int i = 0; i < n; i++)
        {
            int mx = nums[i];
            int mi = nums[i];
            for(int j = i; j < n; j++)
            {
                mx = max(nums[j],mx);
                mi = min(nums[j],mi);
                ans = ans + (double)mx/(double)mi;
            }
        }
        return ans;
    }
};