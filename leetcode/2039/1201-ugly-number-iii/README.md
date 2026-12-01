# Ugly Number III

![Difficulty](https://img.shields.io/badge/Difficulty-2039-red)

## Problem

An  **ugly number**  is a positive integer that is divisible by `a`, `b`, or `c`.

Given four integers `n`, `a`, `b`, and `c`, return the `nth`  **ugly number**.

 

Original
C++
 **Example 1:** 

```
Input: n = 3, a = 2, b = 3, c = 5
Output: 4
Explanation: The ugly numbers are 2, 3, 4, 5, 6, 8, 9, 10... The 3rd is 4.

```

 **Example 2:** 

```
Input: n = 4, a = 2, b = 3, c = 4
Output: 6
Explanation: The ugly numbers are 2, 3, 4, 6, 8, 9, 10, 12... The 4th is 6.

```

 **Example 3:** 

```
Input: n = 5, a = 2, b = 11, c = 13
Output: 10
Explanation: The ugly numbers are 2, 4, 6, 8, 10, 11, 12, 13... The 5th is 10.

```

 

 **Constraints:** 

- 1 <= n, a, b, c <= 109
- 1 <= a  *b*  c <= 1018
- It is guaranteed that the result will be in range [1, 2 * 109].

## Solution

**Language:** C++  
**Runtime:** 0 ms  
**Memory:** 7.7 MB  
**Submitted:** 2026-12-01T08:49:41.590Z  

```cpp
class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        int ch,val = 1;
        int cnt = 0;
        // while(cnt < n)
        // {
        //     ch = val;
        //     while(ch % a == 0 && ch > 0) ch = ch % a;
        //     while(ch % b == 0 && ch > 0) ch = ch % b;
        //     while(ch % c == 0 && ch > 0) ch = ch % c;
        //     if(ch == 0) cnt+=1;
        //     val+=1;
        // }
        return val - 1;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/ugly-number-iii/)