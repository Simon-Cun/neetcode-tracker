struct TrieNode {
    unordered_map<char, TrieNode*> children;
    bool isEnd = false;
};
class WordDictionary {
public:
    TrieNode* root;
    WordDictionary() {
        root = new TrieNode();
    }
    
    void addWord(string word) {
        TrieNode* curr = root;
        for (auto& c : word) {
            if (!curr->children.contains(c)) {
                curr->children[c] = new TrieNode();
            }
            curr = curr->children[c];
        }
        curr->isEnd = true;
    }
    bool dfs(string& word, int idx, TrieNode* curr) {
        if (idx == word.size()) {
            return curr->isEnd;
        }
        if (word.at(idx) == '.') {
            for (auto& i : curr->children) {
                if (dfs(word, idx + 1, i.second)) return true;
            }
        } else if (curr->children.contains(word.at(idx))) {
            if (dfs(word, idx + 1, curr->children[word.at(idx)])) return true;
        }
        return false;
    }
    bool search(string word) {
        return dfs(word, 0, root);
    }
};
