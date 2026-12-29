/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    void dfs(Node* node, unordered_map<Node*, Node*>& hash) {
        if (hash.contains(node)) return;
        hash[node] = new Node(node->val);
        for (auto& i : node->neighbors) dfs(i, hash);
    }
    Node* cloneGraph(Node* node) {
        if (!node) return nullptr;
        unordered_map<Node*, Node*> hash;
        dfs(node, hash);
        for (auto& i : hash) {
            for (auto& j : i.first->neighbors) {
                i.second->neighbors.push_back(hash[j]);
            }
        }
        return hash[node];
    }
};
