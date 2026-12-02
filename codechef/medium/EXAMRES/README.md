# EXAMRES

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Exam Result

Chef wrote exams in three subjects and scored $A$, $B$ and $C$ marks, each out of $100$.

Chef passes only if they scored  **at least**  $35$ marks in every subject,  **and**  at least $120$ marks in total. Otherwise, Chef fails.

Determine whether Chef passes.

### Input Format
- The first and only line of input will contain three space-separated integers $A$, $B$ and $C$ — the marks in the three subjects.
### Output Format

Output `PASS` if Chef passes, and `FAIL` otherwise.

Each letter of `PASS` and `FAIL` may be printed in either uppercase or lowercase.

### Constraints
- $0 \leq A, B, C \leq 100$
### Sample 1:
Input
Output

```
35 50 35

```

```
PASS

```

### Explanation:

Every subject has at least $35$ marks, and the total is $35 + 50 + 35 = 120$, which is at least $120$. So Chef passes.

### Sample 2:
Input
Output

```
90 90 30

```

```
FAIL

```

### Explanation:

The total is $210$, but the third subject has only $30$ marks, which is less than $35$. So Chef fails.

### Sample 3:
Input
Output

```
35 35 35

```

```
FAIL

```

### Explanation:

Every subject has at least $35$ marks, but the total is $105$, which is less than $120$. So Chef fails.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-02T14:32:05.360Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int a,b,c;
	cin >> a >> b >> c;
	int n = a + b + c;
	if(a >= 35 && b >= 35 && c >= 35 && n >= 120) cout << "PASS";
	else cout << "FAIL";

}

```

---

[View on CodeChef](https://www.codechef.com/problems/EXAMRES)