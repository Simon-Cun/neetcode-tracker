struct TrieNode {
    unordered_map<char, TrieNode*> children;
    bool isEnd = false;
};
class Solution {
public:
    TrieNode* root;
    Solution() {
        root = new TrieNode();
    }
    void insert(const string& word) {
        TrieNode* curr = root;
        for (auto& i : word) {
            if (!curr->children.contains(i)) {
                curr->children[i] = new TrieNode();
            }
            curr = curr->children[i];
        }
        curr->isEnd = true;
    }
    void dfs(vector<vector<char>>& board, TrieNode* curr, string& word, vector<string>& ret, int row, int col, vector<vector<bool>>& visited) {
        vector<pair<int, int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        if (curr->children.contains(board.at(row).at(col))) {
            curr = curr->children[board.at(row).at(col)];
        } else {
            return;
        }
        visited.at(row).at(col) = true;
        word.push_back(board.at(row).at(col));
        if (curr->isEnd) {
            curr->isEnd = false;
            ret.push_back(word);
        }
        for (auto& k : directions) {
            int newRow = row + k.first, newCol = col + k.second;
            if (newRow >= 0 && newCol >= 0 && newRow < board.size() && newCol < board.at(0).size() && curr->children.contains(board.at(newRow).at(newCol)) && !visited.at(newRow).at(newCol)) {
                dfs(board, curr, word, ret, newRow, newCol, visited);
            }
        }
        visited.at(row).at(col) = false;
        word.pop_back();
    }
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        for (auto& i : words) insert(i);
        vector<string> ret;
        string word = "";
        vector<vector<bool>> visited(board.size(), vector<bool>(board.at(0).size(), false));
        for (int i = 0; i < board.size(); ++i) {
            for (int j = 0; j < board.at(0).size(); ++j) {
                dfs(board, root, word, ret, i, j, visited);
            }
        }
        return ret;
    }
};
