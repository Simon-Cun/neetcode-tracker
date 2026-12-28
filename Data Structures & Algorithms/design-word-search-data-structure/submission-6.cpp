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
        for (auto& i : word) {
            if (!curr->children.contains(i)) curr->children[i] = new TrieNode();
            curr = curr->children[i];
        }
        curr->isEnd = true;
    }
    void searchHelper(string& word, int idx, TrieNode* curr, bool& ret) {
        if (idx == word.size() && curr->isEnd) {
            ret = true;
            return;
        }
        if (idx >= word.size()) return;
        if (word.at(idx) == '.') {
            for (auto& i : curr->children) {
                searchHelper(word, idx + 1, i.second, ret);
            }
        } else {
            if (curr->children.contains(word.at(idx))) {
                searchHelper(word, idx + 1, curr->children[word.at(idx)], ret);
            }
        }
    }
    bool search(string word) {
        bool ret = false;
        searchHelper(word, 0, root, ret);
        return ret;
    }
};
