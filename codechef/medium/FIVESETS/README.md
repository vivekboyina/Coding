# FIVESETS

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Five Setters

A tennis player played $N$ matches in a tournament and won all of them. Each match lasted $3$, $4$ or $5$ sets.

You know that $S$ sets were played in total across all $N$ matches.

Find the **minimum** possible number of matches that went to $5$ sets.

### Input Format
- The first and only line of input will contain two space-separated integers $N$ and $S$ — the number of matches and the total number of sets.
### Output Format

Output a single integer: the minimum possible number of matches that lasted $5$ sets.

### Constraints
- $1 \leq N \leq 7$
- $3N \leq S \leq 5N$
### Sample 1:
Input
Output
```
3 13

```
```
1

```
### Explanation:

One possibility is for the matches to have lasted $5$, $4$ and $4$ sets, a total of $13$. It can be shown that at least one match must have gone to $5$ sets.

### Sample 2:
Input
Output
```
4 14

```
```
0

```
### Explanation:

One possibility is for the matches to have lasted $4$, $3$, $3$ and $4$ sets, a total of $14$, with no match going to $5$ sets.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T14:37:34.583Z  

```cpp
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

```

---

[View on CodeChef](https://www.codechef.com/problems/FIVESETS)