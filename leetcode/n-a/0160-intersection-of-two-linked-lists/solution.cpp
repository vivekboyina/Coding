/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *ha, ListNode *hb) {
        ListNode* ra = ha;
        ListNode* rb = hb;
        bool fa = false,fb = false;
        while(ra != nullptr && rb != nullptr)
        {
            if(ra == rb) return ra;
            if(ra -> next == nullptr && !fa)
            {
                fa = true;
                ra = hb;
            }
            else ra = ra -> next;
            if(rb -> next == nullptr && !fb)
            {
                fb = true;
                rb = ha;
            }
            else rb = rb -> next;
        }
        return nullptr;
    }
};