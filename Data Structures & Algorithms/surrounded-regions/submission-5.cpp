class Solution {
public:
    void dfs(vector<vector<char>>& board, int row, int col, vector<vector<bool>>& x) {
        x.at(row).at(col) = false;
        if (row > 0 && x.at(row - 1).at(col) && board.at(row - 1).at(col) == 'O') {
            dfs(board, row - 1, col, x);
        }
        if (col > 0 && x.at(row).at(col - 1) && board.at(row).at(col - 1) == 'O') {
            dfs(board, row, col - 1, x);
        }
        if (row < board.size() - 1 && x.at(row + 1).at(col) && board.at(row + 1).at(col) == 'O') {
            dfs(board, row + 1, col, x);
        }
        if (col < board.at(0).size() - 1 && x.at(row).at(col + 1) && board.at(row).at(col + 1) == 'O') {
            dfs(board, row, col + 1, x);
        }
    }
    void solve(vector<vector<char>>& board) {
        vector<vector<bool>> x(board.size(), vector<bool>(board.at(0).size(), true));
        for (int i = 0; i < board.at(0).size(); ++i) {
            if (board.at(0).at(i) == 'O') dfs(board, 0, i, x);
        }
        for (int i = 0; i < board.size(); ++i) {
            if (board.at(i).at(0) == 'O') dfs(board, i, 0, x);
        }
        for (int i = 0; i < board.at(0).size(); ++i) {
            if (board.at(board.size() - 1).at(i) == 'O') dfs(board, board.size() - 1, i, x);
        }
        for (int i = 0; i < board.size(); ++i) {
            if (board.at(i).at(board.at(0).size() - 1) == 'O') dfs(board, i, board.at(0).size() - 1, x);
        }
        for (int i = 0; i < board.size(); ++i) {
            for (int j = 0; j < board.at(0).size(); ++j) {
                if (x.at(i).at(j)) board.at(i).at(j) = 'X';
            }
        }
    }
};
