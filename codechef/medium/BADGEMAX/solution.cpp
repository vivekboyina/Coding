#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin >> t;
	while(t--)
	{
	    int n;
	    cin >> n;
	    vector<int>arr(n);
	    for(int i = 0; i < n; i++) cin >> arr[i];
	    unordered_map<int,int>mp;
	    for(int i : arr) mp[i]++;
	    int cnt = 0;
	    int ans = 0;
	    for(auto it : mp)
	    {
	        if(it.second == 1) cnt++;
	        else ans+=it.second;
	    }
	    if(cnt == 1) ans++;
	    else if(cnt > 1) ans+=2;
	    cout << ans << endl;
	}
}
