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
    void dfs(Node* node, unordered_map<Node*, Node*>& hash, unordered_set<Node*>& v) {
        if (v.contains(node)) return;
        hash[node] = new Node(node->val, vector<Node*>(node->neighbors.size(), nullptr));
        v.insert(node);
        for (auto& i : node->neighbors) {
            dfs(i, hash, v);
        }
    }
    Node* cloneGraph(Node* node) {
        unordered_set<Node*> v;
        unordered_map<Node*, Node*> hash;
        if (node) dfs(node, hash, v);
        for (auto& i : hash) {
            for (int j = 0; j < i.first->neighbors.size(); ++j) {
                i.second->neighbors.at(j) = hash[i.first->neighbors.at(j)];
            }
        }
        return hash[node];
    }
};
