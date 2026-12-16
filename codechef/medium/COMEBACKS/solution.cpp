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
	    mp[arr[0]] = 1;
	    for(int i = 1; i < n; i++)
	    {
	        if(arr[i] != arr[i - 1] || mp.find(arr[i]) == mp.end()) mp[arr[i]]++;
	    }
	    int ans = 0;
	    for(auto it : mp) if(it.second > 1) ans += (it.second - 1);
	    cout << ans << endl;
	}
}
