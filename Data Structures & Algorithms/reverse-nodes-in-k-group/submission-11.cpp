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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* prev = new ListNode(-1, head);
        ListNode* ret = prev;
        ListNode* curr = head;
        while (curr) {
            ListNode* next = prev;
            for (int i = 0; i < k; ++i) {
                if (next) {
                    next = next->next;
                } else {
                    break;
                }
            }
            if (!next) break;
            prev->next = next->next;
            ListNode* tail = curr;
            for (int i = 0; i < k; ++i) {
                ListNode* tmp = curr->next;
                curr->next = prev->next;
                prev->next = curr;
                curr = tmp;
            }
            prev = tail;
        }
         
        return ret->next;
    }
};
