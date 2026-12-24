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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int carry = 0;
        ListNode* head = new ListNode(-1);
        ListNode* tail = head;

        while (l1 || l2 || carry) {
            int val = 0;
            if (l1 && l2) {
                val = l1->val + l2->val;
                l1 = l1->next;
                l2 = l2->next;
            } else if (l1) {
                val = l1->val;
                l1 = l1->next;
            } else if (l2) {
                val = l2->val;
                l2 = l2->next;
            }
            int total = val + carry;
            carry = total / 10;
            total %= 10;
            tail->next = new ListNode(total);
            tail = tail->next;
        }
        return head->next;
        
    }
};
