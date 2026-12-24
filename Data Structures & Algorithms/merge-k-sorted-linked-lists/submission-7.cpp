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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<pair<int, ListNode*>, vector<pair<int, ListNode*>>, greater<pair<int, ListNode*>>> pq;
        for (auto& i : lists) {
            if (i) pq.push({i->val, i});
        }
        ListNode* ret = new ListNode(-1);
        ListNode* tail = ret;
        while (!pq.empty()) {
            pair<int, ListNode*> curr = pq.top();
            pq.pop();
            tail->next = curr.second;
            tail = tail->next;
            if (curr.second->next) pq.push({curr.second->next->val, curr.second->next});
        }
        return ret->next;
    }
};
