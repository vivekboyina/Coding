# Middle of the Linked List

![Difficulty](https://img.shields.io/badge/Difficulty-1231-red)

## Problem

Given the `head` of a singly linked list, return *the middle node of the linked list*.

If there are two middle nodes, return **the second middle** node.

 

 **Example 1:** 

```
Input: head = [1,2,3,4,5]
Output: [3,4,5]
Explanation: The middle node of the list is node 3.

```

 **Example 2:** 

```
Input: head = [1,2,3,4,5,6]
Output: [4,5,6]
Explanation: Since the list has two middle nodes with values 3 and 4, we return the second one.

```

 

 **Constraints:** 

- The number of nodes in the list is in the range `[1, 100]`.
- `1 <= Node.val <= 100`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 10 MB (beats 60.53%)  
**Submitted:** 2026-12-17T14:59:05.226Z  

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
    ListNode* middleNode(ListNode* head) {
        ListNode* rab = head;
        ListNode* tor = head;
        if(rab -> next == nullptr) return rab;
        while(rab -> next != nullptr && rab -> next -> next != nullptr)
        {
            rab = rab -> next -> next;
            tor = tor -> next;
        }
        if(rab -> next != nullptr) tor = tor -> next;
        return tor;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/middle-of-the-linked-list/)