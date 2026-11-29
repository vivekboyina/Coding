class Solution {
public:
    const long long mod = 1e9 + 7;

    long long power(long long a, long long b) {
        long long ans = 1;

        while (b > 0) {
            if (b & 1) {
                ans = (ans * a) % mod;
            }

            a = (a * a) % mod;
            b >>= 1;
        }

        return ans;
    }

    int countValidStrings(int n, int k) {
        return (power(26, k) * power(25, n - k)) % mod;
    }
};