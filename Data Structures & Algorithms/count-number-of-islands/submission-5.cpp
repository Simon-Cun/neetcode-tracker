class Solution {
public:
    void dfs(vector<vector<char>>& grid, int row, int col) {
        grid.at(row).at(col) = '0';
        if (col > 0 && grid.at(row).at(col - 1) == '1') {
            dfs(grid, row, col - 1);
        }
        if (row > 0 && grid.at(row - 1).at(col) == '1') {
            dfs(grid, row - 1, col);
        }
        if (row < grid.size() - 1 && grid.at(row + 1).at(col) == '1') {
            dfs(grid, row + 1, col);
        }
        if (col < grid.at(0).size() - 1 && grid.at(row).at(col + 1) == '1') {
            dfs(grid, row, col + 1);
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int ret = 0;
        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid.at(0).size(); ++j) {
                if (grid.at(i).at(j) == '1') {
                    ret++;
                    dfs(grid, i, j);
                }
            }
        }
        return ret;
    }
};
