class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<int> row(9, 0), col(9, 0), box(9, 0);
        for (int i = 0; i < board.size(); ++i) {
            for (int j = 0; j < board.at(0).size(); ++j) {
                if (board.at(i).at(j) == '.') continue;
                int value = board.at(i).at(j) - '0';
                int boxIdx = ((i / 3) * 3) + (j / 3);
                if ((row.at(i) & (1 << value)) != 0 || ((col.at(j) & (1 << value)) != 0) || ((box.at(boxIdx) & (1 << value)) != 0)) return false;
                row.at(i) |= (1 << value);
                col.at(j) |= (1 << value);
                box.at(boxIdx) |= (1 << value);
            }
        }
        return true;
    }
};
