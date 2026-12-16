#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n,s;
	cin >> n >> s;
	int ans = s - 4*n;
	if(ans < 0) ans = 0;
	cout << ans << endl;
	
}
