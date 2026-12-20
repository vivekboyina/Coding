class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int>mp;
        for(char i : word) mp[i]++;
        int ans = 0;
        int n = chars.length();
        for(int i = 0; i < n; i++)
            {
                if(mp.find(chars[i]) != mp.end())
                {
                    if(mp[chars[i]] > limits[i]) ans = ans + limits[i];
                    else if(mp[chars[i]] <= limits[i]) ans = ans + mp[chars[i]];
                }
            }
        return ans;
    }
};