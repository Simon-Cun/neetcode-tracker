struct Node {
    Node* next ;
    Node* prev;
    int val;
    int key;
    Node() : next(nullptr), prev(nullptr), val(-1), key(-1) { }
    Node(int x) : next(nullptr), prev(nullptr), val(x), key(-1) { }
    Node(int x, int y) : next(nullptr), prev(nullptr), val(x), key(y) { }
};
class LRUCache {
public:
    unordered_map<int, Node*> hash;
    int cap;
    Node* sentinelHead;
    Node* sentinelTail;
    
    LRUCache(int capacity) : cap(capacity) {
        sentinelHead = new Node(-1);
        sentinelTail = new Node(-1);
        sentinelHead->next = sentinelTail;
        sentinelTail->prev = sentinelHead;
    }
    
    int get(int key) {
        if (!hash.contains(key)) return -1;
        hash[key]->prev->next = hash[key]->next;
        hash[key]->next->prev = hash[key]->prev;

        sentinelTail->prev->next = hash[key];
        hash[key]->prev = sentinelTail->prev;
        hash[key]->next = sentinelTail;
        sentinelTail->prev = hash[key];

        return hash[key]->val;
    }
    
    void put(int key, int value) {
        if (hash.contains(key)) {
            hash[key]->val = value;
            hash[key]->prev->next = hash[key]->next;
            hash[key]->next->prev = hash[key]->prev;
            sentinelTail->prev->next = hash[key];
            hash[key]->prev = sentinelTail->prev;
            hash[key]->next = sentinelTail;
            sentinelTail->prev = hash[key];
            return;
        }
        if (hash.size() == cap) {
            Node* tmp = sentinelHead->next;
            sentinelHead->next = sentinelHead->next->next;
            sentinelHead->next->prev = sentinelHead;
            hash.erase(tmp->key);
            delete tmp;
        }
        hash[key] = new Node(value, key);
        sentinelTail->prev->next = hash[key];
        hash[key]->prev = sentinelTail->prev;
        hash[key]->next = sentinelTail;
        sentinelTail->prev = hash[key];
    }
};
