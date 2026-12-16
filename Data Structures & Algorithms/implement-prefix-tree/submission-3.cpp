struct TrieNode {
    unordered_map<char, TrieNode*> children;
    bool isEnd = false;
};
class PrefixTree {
    TrieNode* find(string word) {
        TrieNode* curr = root;
        for (auto& c : word) {
            if (curr->children.contains(c)) {
                curr = curr->children[c];
            } else {
                return nullptr;
            }
        }
        return curr;
    }
    TrieNode* root;
public:
    PrefixTree() {
        root = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* curr = root;
        for (auto& c : word) {
            if (curr->children.contains(c)) {
                curr = curr->children[c];
            } else {
                curr->children[c] = new TrieNode();
                curr = curr->children[c];
            }
        }
        curr->isEnd = true;
    }
    
    bool search(string word) {
        TrieNode* curr = find(word);
        return curr && curr->isEnd;
    }
    
    bool startsWith(string prefix) {
        return find(prefix);
    }
};
