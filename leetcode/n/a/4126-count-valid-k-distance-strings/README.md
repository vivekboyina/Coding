# Count Valid K-Distance Strings

![Difficulty](https://img.shields.io/badge/Difficulty-N/A-red)

## Problem

You are given two integers `n` and `k`.

A string `s` of length `n` consisting of lowercase English letters is  **valid**  if `s[i]` and `s[i + k]` are  **different**  for every index `0 <= i < n - k`.

Return the  **number**  of valid strings of length `n`,  **modulo**  `109 + 7`.

 

Original
C++
 **Example 1:** 

 **Input:**  n = 3, k = 1

 **Output:**  16250

 **Explanation:** 

- At index 0, we can have 26 options, from 'a' to 'z'.
- At index 1, we can have 25 options, from 'a' to 'z' except the character at index 0.
- At index 2, we can have 25 options, from 'a' to 'z' except the character at index 1.
- The total number of valid strings is 26  *25*  25 = 16250.

 **Example 2:** 

 **Input:**  n = 3, k = 2

 **Output:**  16900

 **Explanation:** 

- At index 0, we can have 26 options, from 'a' to 'z'.
- At index 1, we can have 26 options, from 'a' to 'z'.
- At index 2, we can have 25 options since it must be different from the character at index 0.
- The total number of valid strings is 26  *26*  25 = 16900.

 

 **Constraints:** 

- 2 <= n <= 105
- 1 <= k < n

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 76.87%)  
**Memory:** 8.4 MB (beats 97.65%)  
**Submitted:** 2026-11-29T15:08:40.802Z  

```cpp
class Solution {
public:
    const long long mod = 1e9 + 7;

    long long power(long long a, long long b) {
        long long ans = 1;

        while (b > 0) {
            if (b & 1) {
                ans = (ans * a) % mod;
            }

            a = (a * a) % mod;
            b >>= 1;
        }

        return ans;
    }

    int countValidStrings(int n, int k) {
        return (power(26, k) * power(25, n - k)) % mod;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/count-valid-k-distance-strings/)