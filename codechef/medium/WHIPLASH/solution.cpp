#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	long long t;
	cin >> t;
	while(t--)
	{
	    long long n,s;
	    cin >> n >> s;
	    vector<long long>d(n),a(n);
	    for(long long i = 0; i < n; i++) cin >> d[i];
	    for(long long i = 0; i < n; i++) cin >> a[i];
	    long long ans = s;
	    long long add = 0;
	    long long x;
	    for(long long i = 0; i < n; i++)
	    {
	        if(a[i] > d[i]*3)
	        {
	            ans = -1;
	            break;
	        }
	        else if(a[i] > d[i] + add)
	        {
	            x = a[i] - (d[i] + add);
	            add = add + 2*((x + 1)/2);
	            ans = ans + 4*((x + 1)/2);
	        }
	    }
	    cout << ans << endl;
	}
}
