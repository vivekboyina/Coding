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
        unordered_map<ListNode*,bool>mp;
        while(ra != nullptr)
        {
            mp[ra] = true;
            ra = ra -> next;
        }
        while(rb != nullptr)
        {
            if(mp.find(rb) != mp.end()) return rb;
            rb = rb -> next;
        }
        return nullptr;
    }
};