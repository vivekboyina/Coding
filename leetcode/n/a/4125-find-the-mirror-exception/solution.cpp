class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        for (int x : nums) {
            int n = x, rev = 0;

            while (n > 0) {
                rev = rev * 10 + n % 10;
                n /= 10;
            }

            if (st.find(rev) == st.end()) {
                return x;
            }
        }

        return -1;
    }
};