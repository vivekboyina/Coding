# BADGEMAX

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Anonymous Badges

There are $N$ people at a party, and person $i$ wears a badge with the integer $A_i$ written on it. A person is *anonymous* if at least one other person has the same integer written on their badge.

You may change the integer on **at most one** person's badge to any positive integer.

What is the maximum possible number of anonymous people?

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input.
- The first line of each test case contains a single integer $N$ — the number of people.
- The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$ — the integers written on the badges.
### Output Format

For each test case, output on a new line the maximum possible number of anonymous people.

### Constraints
- $1 \leq T \leq 100$
- $2 \leq N \leq 100$
- $1 \leq A_i \leq N$
### Sample 1:
Input
Output
```
3
5
1 1 1 2 3
4
1 2 3 4
6
4 4 5 5 5 6

```
```
5
2
6

```
### Explanation:

 **Test case 1:** Change the $2$ to a $3$. All five people are now anonymous.

 **Test case 2:** Change the $4$ to a $1$. The two people with $1$ on their badges are now anonymous, and it can be shown that no single change does better.

 **Test case 3:** Change the $6$ to a $4$. All six people are now anonymous.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T14:50:41.582Z  

```cpp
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

```

---

[View on CodeChef](https://www.codechef.com/problems/BADGEMAX)