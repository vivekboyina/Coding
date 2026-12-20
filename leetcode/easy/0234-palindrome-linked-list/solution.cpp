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