# MUSEUMTICKET

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Museum Tickets

Chef wants to visit the same museum on each of the next $N$ days.

The museum sells tickets every day. A ticket bought on day $i$ costs $A_i$, and it can be used on day $i$ or on any later day. Each ticket can be used for only one visit, and Chef can buy any number of tickets on any day.

Find the minimum total amount Chef has to pay to visit the museum on all $N$ days.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains a single integer $N$ — the number of days. The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$ — the price of a ticket on each day.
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
3 1 2
4
2 7 3 5
5
4 6 2 7 1
```

```
5
8
13
```

### Explanation:

 **Test case $1$:**  Chef buys one ticket on day $1$ for $3$. On day $2$ he buys two tickets for $1$ each: he uses one on day $2$ and keeps the other for day $3$. The total is $3 + 1 + 1 = 5$.

 **Test case $2$:**  Chef buys all $4$ tickets on day $1$, for $2$ each. The total is $4 \cdot 2 = 8$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-09T14:40:38.802Z  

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
	    int mini = arr[0];
	    for(int i = 1; i < n; i++)
	    {
	        mini = min(arr[i],mini);
	        arr[i] = mini;
	    }
	    int ans = 0;
	    for(int i : arr) ans+=i;
	    cout << ans << endl;
	}
}

```

---

[View on CodeChef](https://www.codechef.com/problems/MUSEUMTICKET)