# Maximum Points You Can Obtain from Cards

![Difficulty](https://img.shields.io/badge/Difficulty-1573-red)

## Problem

There are several cards  **arranged in a row**, and each card has an associated number of points. The points are given in the integer array `cardPoints`.

In one step, you can take one card from the beginning or from the end of the row. You have to take exactly `k` cards.

Your score is the sum of the points of the cards you have taken.

Given the integer array `cardPoints` and the integer `k`, return the  *maximum score*  you can obtain.

 

Original
C++
 **Example 1:** 

```
Input: cardPoints = [1,2,3,4,5,6,1], k = 3
Output: 12
Explanation: After the first step, your score will always be 1. However, choosing the rightmost card first will maximize your total score. The optimal strategy is to take the three cards on the right, giving a final score of 1 + 6 + 5 = 12.

```

 **Example 2:** 

```
Input: cardPoints = [2,2,2], k = 2
Output: 4
Explanation: Regardless of which two cards you take, your score will always be 4.

```

 **Example 3:** 

```
Input: cardPoints = [9,7,7,9,7,7,9], k = 7
Output: 55
Explanation: You have to take all the cards. Your score is the sum of points of all cards.

```

 

 **Constraints:** 

- 1 <= cardPoints.length <= 105
- 1 <= cardPoints[i] <= 104
- 1 <= k <= cardPoints.length

## Solution

**Language:** C++  
**Runtime:** 4 ms (beats 5.19%)  
**Memory:** 53.1 MB (beats 5.41%)  
**Submitted:** 2026-12-02T05:13:48.092Z  

```cpp
class Solution {
public:
    int maxScore(vector<int>& cp, int k) {
        long long n = cp.size();
        vector<long long>pf(n),sf(n);
        pf[0] = cp[0];
        sf[n - 1] = cp[n - 1];
        for(int i = 1; i < n; i++) pf[i] = pf[i - 1] + cp[i];
        for(int i = n - 2; i >= 0; i--) sf[i] = sf[i + 1] + cp[i];
        long long ans = max(pf[k - 1],sf[n - k]);
        long long l = n - k + 1;
        for(int i = 0; i < k; i++)
        {
            if(l >= n) ans = max(ans,pf[i]);
            else ans = max(ans,pf[i] + sf[l]);
            l+=1;
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/maximum-points-you-can-obtain-from-cards/)