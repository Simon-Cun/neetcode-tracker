class Solution {
public:
    void dfs(vector<vector<char>>& board, int row, int col) {
        if (row < 0 || col < 0 || row >= board.size() || col >= board.at(0).size() || board.at(row).at(col) != 'O') return;
        board.at(row).at(col) = 'K';
        dfs(board, row - 1, col);
        dfs(board, row + 1, col);
        dfs(board, row, col - 1);
        dfs(board, row, col + 1);
    }
    void solve(vector<vector<char>>& board) {
        for (int i = 0; i < board.at(0).size(); ++i) {
            dfs(board, 0, i);
            dfs(board, board.size() - 1, i);
        }
        for (int i = 0; i < board.size(); ++i) {
            dfs(board, i, 0);
            dfs(board, i, board.at(0).size() - 1);
        }
        for (int i = 0; i < board.size(); ++i) {
            for (int j = 0; j < board.at(0).size(); ++j) {
                if (board.at(i).at(j) == 'K') board.at(i).at(j) = 'O';
                else board.at(i).at(j) = 'X';
            }
        } 
    }
};
