class Solution {
  public:
    int findPages(vector<int> &arr, int k) {
        // code here
        long long n = arr.size();
        // long long ans = INT_MAX;
        long long l = *max_element(arr.begin(),arr.end());
        long long h = 0;
        for(int i : arr) h += i;
        if(k > n) return -1;
        long long m,cnt,sum;
        while(l <= h)
        {
            cnt = 1;
            sum = 0;
            m = l + (h - l)/2;
            for(int i : arr)
            {
                if(sum + i <= m) sum+=i;
                else
                {
                    cnt++;
                    sum = i;
                }
            }
            if(cnt > k) l = m + 1;
            else h = m - 1;
        }
        return l;
    }
};