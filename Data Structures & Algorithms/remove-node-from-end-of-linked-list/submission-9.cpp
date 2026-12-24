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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int m = 0;
        ListNode* curr = head;
        while (curr) {
            curr = curr->next;
            m++;
        }
        ListNode* prev = new ListNode(-1, head);
        ListNode* ret = prev;
        curr = head;
        int count = 0;
        while (count < (m - n)) {
            prev = curr;
            curr = curr->next;
            ++count;
        }
        cout << prev->val;
        prev->next = curr->next;
        delete curr;
        curr = nullptr;
        return ret->next;
    }
};
