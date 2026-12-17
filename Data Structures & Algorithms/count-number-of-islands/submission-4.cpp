class Solution {
public:
    void dfs(vector<vector<char>>& grid, int row, int col, vector<vector<bool>>& visited) {
        grid.at(row).at(col) = '0';
        if (visited.at(row).at(col)) return;
        if (col > 0 && grid.at(row).at(col - 1) == '1') {
            dfs(grid, row, col - 1, visited);
        }
        if (row > 0 && grid.at(row - 1).at(col) == '1') {
            dfs(grid, row - 1, col, visited);
        }
        if (row < grid.size() - 1 && grid.at(row + 1).at(col) == '1') {
            dfs(grid, row + 1, col, visited);
        }
        if (col < grid.at(0).size() - 1 && grid.at(row).at(col + 1) == '1') {
            dfs(grid, row, col + 1, visited);
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        vector<vector<bool>> visited(grid.size(), vector<bool>(grid[0].size(), false));
        int ret = 0;
        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid.at(0).size(); ++j) {
                if (grid.at(i).at(j) == '1') {
                    ret++;
                    dfs(grid, i, j, visited);
                }
            }
        }
        return ret;
    }
};
