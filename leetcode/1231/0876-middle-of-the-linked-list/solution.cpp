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