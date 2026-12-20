# Palindrome Linked List

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given the `head` of a singly linked list, return `true` *if it is a **palindrome** or* `false` *otherwise*.

 

 **Example 1:** 

```
Input: head = [1,2,2,1]
Output: true

```

 **Example 2:** 

```
Input: head = [1,2]
Output: false

```

 

 **Constraints:** 

- The number of nodes in the list is in the range `[1, 105]`.
- `0 <= Node.val <= 9`

 

 **Follow up:** Could you do it in `O(n)` time and `O(1)` space?

## Solution

**Language:** C++  
**Runtime:** 4 ms (beats 49.74%)  
**Memory:** 124.7 MB (beats 31.20%)  
**Submitted:** 2026-12-20T10:12:06.963Z  

```cpp
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    bool isPalindrome(ListNode* head) {
        ListNode* fs = head;
        int n = 0;
        while(fs != nullptr)
        {
            n+=1;
            fs = fs -> next;
        }
        int p = 0;
        fs = head;
        stack<int>st;
        if(n == 1) return true;
        while(p < n && fs != nullptr)
        {
            if(p < (n + 1)/2) st.push(fs -> val);
            else if(p == (n + 1)/2)
            {
                if(n % 2 != 0) st.pop();
                if(!st.empty() && st.top() == fs -> val) st.pop();
                else return false;
            }
            else if(p > (n + 1)/2 && st.top() == fs -> val) st.pop();
            p+=1;
            fs = fs -> next;
        }
        return st.empty();
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/palindrome-linked-list/)