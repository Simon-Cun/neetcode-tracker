struct TrieNode {
    unordered_map<char, TrieNode*> children;
    bool isEnd = false;
};
class PrefixTree {
public:
    TrieNode* root;
    PrefixTree() {
        root = new TrieNode();
    }
    
    TrieNode* find(string& word) {
        TrieNode* curr = root;
        for (auto& i : word) {
            if (!curr->children.contains(i)) {
                return nullptr;
            } else {
                curr = curr->children[i];
            }
        }
        return curr;
    }
    void insert(string word) {
        TrieNode* curr = root;
        for (auto& i : word) {
            if (!curr->children.contains(i)) {
                curr->children[i] = new TrieNode();
            }
            curr = curr->children[i];
        }
        curr->isEnd = true;
    }
    
    bool search(string word) {
        TrieNode* ret = find(word);
        return ret && ret->isEnd;
    }
    
    bool startsWith(string prefix) {
        return find(prefix);
    }
};
