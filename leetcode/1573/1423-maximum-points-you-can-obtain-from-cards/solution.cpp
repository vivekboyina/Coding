class Solution {
public:
    int maxScore(vector<int>& cp, int k) {
        long long n = cp.size();
        vector<long long>pf(n),sf(n);
        pf[0] = cp[0];
        sf[n - 1] = cp[n - 1];
        for(int i = 1; i < n; i++) pf[i] = pf[i - 1] + cp[i];
        for(int i = n - 2; i >= 0; i--) sf[i] = sf[i + 1] + cp[i];
        long long ans = max(pf[k - 1],sf[n - k]);
        long long l = n - k + 1;
        for(int i = 0; i < k; i++)
        {
            if(l >= n) ans = max(ans,pf[i]);
            else ans = max(ans,pf[i] + sf[l]);
            l+=1;
        }
        return ans;
    }
};