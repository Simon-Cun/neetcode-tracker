class Solution {
public:
    void backtrack(vector<vector<char>>& board, string& word, string& curr, vector<vector<bool>>& visited, bool& ret, int i, int j, int idx) {
        if (i < 0 || j < 0 || i >= board.size() || j >= board.at(0).size() || visited.at(i).at(j)) {
            return;
        }
        char c = board.at(i).at(j);
        if (idx >= word.size() || c != word.at(idx)) return;
        curr += c;
        if (curr == word) {
            ret = true;
            return;
        }
        ++idx;
        visited.at(i).at(j) = true;
        backtrack(board, word, curr, visited, ret, i - 1, j, idx);
        backtrack(board, word, curr, visited, ret, i + 1, j, idx);
        backtrack(board, word, curr, visited, ret, i, j - 1, idx);
        backtrack(board, word, curr, visited, ret, i, j + 1, idx);
        visited.at(i).at(j) = false;
        curr.pop_back();
    }
    bool exist(vector<vector<char>>& board, string word) {
        vector<vector<bool>> visited(board.size(), vector<bool>(board.at(0).size(), false));
        string curr;
        bool ret = false;
        for (int i = 0; i < board.size(); ++i) {
            for (int j = 0; j < board.at(0).size(); ++j) {
                backtrack(board, word, curr, visited, ret, i, j, 0);
            }
        }
        return ret;
    }
};
