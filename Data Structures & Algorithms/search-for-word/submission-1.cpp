#include <vector>
#include <unordered_set>

using namespace std;

class Solution {
public:
    void backtrack(vector<vector<char>>& board, vector<char> word, int row, int col, vector<char> curr, unordered_set<string> s, bool& ret) {
        if (word == curr) {
            ret = true;
            return;
        }
        if (0 <= row && 0 <= col && col < board.at(0).size() && row < board.size()) {
            if (board.at(row).at(col) != word[curr.size()]) return;
            if (s.contains(to_string(row) + '|' + to_string(col))) return;
            curr.push_back(board.at(row).at(col));
            s.insert(to_string(row) + '|' + to_string(col));
            backtrack(board, word, row + 1, col, curr, s, ret);
            backtrack(board, word, row - 1, col, curr, s, ret);
            backtrack(board, word, row, col + 1, curr, s, ret);
            backtrack(board, word, row, col - 1, curr, s, ret);
            s.erase(to_string(row) + '|' + to_string(col));
            curr.pop_back();
        }
    }
    bool exist(vector<vector<char>>& board, string word) {
        bool ret = false;
        for (int i = 0; i < board.size(); ++i) {
            for (int j = 0; j < board.at(0).size(); ++j) {
                backtrack(board, vector<char>(word.begin(), word.end()), i, j, vector<char>(), unordered_set<string>(), ret);
            }
        }
        return ret;
    }
};
