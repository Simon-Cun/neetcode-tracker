class Solution {
public:
    void backtrack(int n, vector<string>& curr, vector<vector<string>>& ret, unordered_set<int>& cols, unordered_set<int>& posDiag, unordered_set<int>& negDiag, int row) {
        if (row == n) {
            ret.push_back(curr);
            return;
        }
        string toPush;
        for (int i = 0; i < n; ++i) {
            toPush += '.';
        }
        for (int col = 0; col < n; ++col) {
            if (cols.contains(col) || posDiag.contains(row - col) || negDiag.contains(row + col)) continue;
            cols.insert(col);
            posDiag.insert(row - col);
            negDiag.insert(row + col);
            toPush.at(col) = 'Q';
            curr.push_back(toPush);
            backtrack(n, curr, ret, cols, posDiag, negDiag, row + 1);
            curr.pop_back();
            toPush.at(col) = '.';
            cols.erase(col);
            posDiag.erase(row - col);
            negDiag.erase(row + col);
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string> curr;
        vector<vector<string>> ret;
        unordered_set<int> cols;
        unordered_set<int> posDiag;
        unordered_set<int> negDiag;
        backtrack(n, curr, ret, cols, posDiag, negDiag, 0);
        return ret;
    }
};
