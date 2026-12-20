class Solution {
public:
    void backtrack(int n, unordered_set<int>& cols, unordered_set<int>& posDiag, unordered_set<int>& negDiag, int row, vector<string>& curr, vector<vector<string>>& ret) {
        if (curr.size() == n) {
            ret.push_back(curr);
            return;
        }
        string toPush = "";
        for (int i = 0; i < n; ++i) toPush += '.';
        for (int i = 0; i < n; ++i) {
            if (cols.contains(i) || posDiag.contains(row - i) || negDiag.contains(row + i)) continue;
            toPush.at(i) = 'Q';
            curr.push_back(toPush);
            cols.insert(i);
            posDiag.insert(row - i);
            negDiag.insert(row + i);
            backtrack(n, cols, posDiag, negDiag, row + 1, curr, ret);
            negDiag.erase(row + i);
            posDiag.erase(row - i);
            cols.erase(i);
            toPush.at(i) = '.';
            curr.pop_back();
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ret;
        unordered_set<int> cols;
        unordered_set<int> posDiag;
        unordered_set<int> negDiag;
        vector<string> curr;
        backtrack(n, cols, posDiag, negDiag, 0, curr, ret);
        return ret;
    }
};
