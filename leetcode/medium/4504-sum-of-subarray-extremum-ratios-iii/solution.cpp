class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        long long ans = n;
        long long cnt = 1;
        int i = 1;
        while(i < n)
        {
            if(nums[i] == nums[i - 1])
            {
                while(i < n && nums[i] == nums[i - 1])
                {
                    cnt+=1;
                    i++;
                }
                if(cnt > 1) ans = ans + 1LL*(cnt*(cnt - 1))/2;
            }
            else
            {
                cnt = 1;
                i++;
            }
        }
        return ans;
    }
};