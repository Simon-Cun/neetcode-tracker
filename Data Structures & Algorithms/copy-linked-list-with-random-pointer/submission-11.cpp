/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        Node* curr = head;
        while (curr) {
            Node* tmp = curr->next;
            curr->next = new Node(curr->val);
            curr->next->next = tmp;
            curr = tmp;
        }
        curr = head;
        while (curr && curr->next) {
            if (curr->random)curr->next->random = curr->random->next;
            else curr->next->random = nullptr;
            
            curr = curr->next->next;
        }
        Node* ret = new Node(-1);
        Node* tail = ret;
        curr = head;
        while (curr && curr->next) {
            tail->next = curr->next;
            curr = curr->next->next;
            tail = tail->next;
        }
        return ret->next;
    }
};
