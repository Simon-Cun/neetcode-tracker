struct TrieNode {
    unordered_map<char, TrieNode*> children;
    bool isEnd = false;
};

class Solution {
public:
    void backtrack(vector<vector<char>>& board, TrieNode* root, vector<vector<bool>>& visited, string& curr, vector<string>& ret, int row, int col) {
        if (root->isEnd) {
            ret.push_back(curr);
            root->isEnd = false;
        }
        if (row < 0 || col < 0 || row >= board.size() || col >= board.at(0).size()) return;
        if (visited.at(row).at(col)) return;
        if (!root->children.contains(board.at(row).at(col))) return;

        visited.at(row).at(col) = true;
        curr.push_back(board.at(row).at(col));
        backtrack(board, root->children[board.at(row).at(col)], visited, curr, ret, row - 1, col);
        backtrack(board, root->children[board.at(row).at(col)], visited, curr, ret, row + 1, col);
        backtrack(board, root->children[board.at(row).at(col)], visited, curr, ret, row, col - 1);
        backtrack(board, root->children[board.at(row).at(col)], visited, curr, ret, row, col + 1);
        curr.pop_back();
        visited.at(row).at(col) = false;
    }
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        TrieNode* root = new TrieNode();
        for (auto& i : words) {
            TrieNode* curr = root;
            for (auto& j : i) {
                if (!curr->children.contains(j)) {
                    curr->children[j] = new TrieNode();
                }
                curr = curr->children[j];
            }
            curr->isEnd = true;
        }
        vector<vector<bool>> visited(board.size(), vector<bool>(board.at(0).size(), false));
        string curr;
        vector<string> ret;
        for (int i = 0; i < board.size(); ++i) {
            for (int j = 0; j < board.at(0).size(); ++j) {
                backtrack(board, root, visited, curr, ret, i, j);
            }
        }
        return ret;
    }
};