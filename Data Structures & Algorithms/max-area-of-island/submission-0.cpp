class Solution {
public:
    int dfs(vector<vector<int>>& grid, int row, int col) {
        int ret = 0;
        grid.at(row).at(col) = 0;
        if (row > 0 && grid.at(row - 1).at(col) == 1) {
            ret += dfs(grid, row - 1, col) + 1;
        }
        if (col > 0 && grid.at(row).at(col - 1) == 1) {
            ret += dfs(grid, row, col - 1) + 1;
        }
        if (row < grid.size() - 1 && grid.at(row + 1).at(col) == 1) {
            ret += dfs(grid, row + 1, col) + 1;
        }
        if (col < grid.at(0).size() - 1 && grid.at(row).at(col + 1) == 1) {
            ret += dfs(grid, row, col + 1) + 1;
        }
        return ret;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int ret = 0;
        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid.at(0).size(); ++j) {
                if (grid.at(i).at(j) ==  1) {
                    ret = max(ret, dfs(grid, i, j) + 1);
                }
            }
        }
        return ret;
    }
};
