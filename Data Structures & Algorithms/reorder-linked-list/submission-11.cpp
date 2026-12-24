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
    void reorderList(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head->next;
        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* tmp = slow->next;
        slow->next = nullptr;
        slow = tmp;
        ListNode* reversed = nullptr;
        while (slow) {
            tmp = slow->next;
            slow->next = reversed;
            reversed = slow;
            slow = tmp;
        }
        ListNode* tail = head;
        head = head->next;
        while (head || reversed) {
            if (reversed) {
                tail->next = reversed;
                reversed = reversed->next;
                tail = tail->next;
            }
            if (head) {
                tail->next = head;
                head = head->next;
                tail = tail->next;
            }
        }
    }
};
