# MARBLECOLL

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Marble Collection

Chef wants to collect $N$ marbles: one marble of each type $1, 2, \ldots, N$.

A marble of type $i$ costs $A_i$, and Chef can buy as many marbles of each type as he likes.

Chef can also make trades. In one trade, he gives away any $2$ marbles he owns (they may be of the same type or of different types) and receives $1$ marble of any other type. He can make any number of trades.

Find the minimum total amount Chef has to pay to end up with at least one marble of every type.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains a single integer $N$ — the number of types of marbles. The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$ — the cost of a marble of each type.
### Output Format

For each test case, output on a new line the minimum total amount Chef has to pay.

### Constraints
- $1 \leq T \leq 100$
- $2 \leq N \leq 100$
- $1 \leq A_i \leq 100$
### Sample 1:
Input
Output

```
3
3
4 1 5
2
3 5
4
2 3 10 5
```

```
5
8
13
```

### Explanation:

 **Test case $1$:**  Chef buys $5$ marbles of type $2$, for a total of $5$. He keeps one of them, trades two of them for a marble of type $1$, and trades the other two for a marble of type $3$.

 **Test case $2$:**  Trading is never useful here, so Chef buys one marble of each type for $3 + 5 = 8$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-09T14:48:48.242Z  

```c_cpp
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
	    sort(arr.begin(),arr.end());
	    int tmp = arr[0]*2;
	    for(int i = 1; i < n; i++) if(arr[i] > tmp) arr[i] = tmp;
	    int ans = 0;
	    for(int i : arr) ans+=i;
	    cout << ans << endl;
	}
}

```

---

[View on CodeChef](https://www.codechef.com/problems/MARBLECOLL)