class Solution {
public:
    void bfs(vector<vector<int>>& grid, deque<pair<int, int>>& dq, vector<vector<bool>>& visited) {
        int count = 0;
        while (!dq.empty()) {
            int n = dq.size();
            for (int i = 0; i < n; ++i) {
                int row = dq.front().first, col = dq.front().second;
                dq.pop_front();
                grid.at(row).at(col) = min(grid.at(row).at(col), count);
                if (visited.at(row).at(col)) continue;
                visited.at(row).at(col) = true;
                if (row > 0 && grid.at(row - 1).at(col) == INT_MAX) dq.push_back({row - 1, col});
                if (col > 0 && grid.at(row).at(col - 1) == INT_MAX) dq.push_back({row , col - 1});
                if (row + 1 < grid.size() && grid.at(row + 1).at(col) == INT_MAX) dq.push_back({row + 1, col});
                if (col + 1 < grid.at(0).size() && grid.at(row).at(col + 1) == INT_MAX) dq.push_back({row, col + 1});
            }
            ++count;
        }
    }
    void islandsAndTreasure(vector<vector<int>>& grid) {
        vector<vector<bool>> visited(grid.size(), vector<bool>(grid.at(0).size(), false));

        deque<pair<int, int>> dq;
        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid.at(0).size(); ++j) {
                if (grid.at(i).at(j) == 0) dq.push_back({i, j});
            }
        }
        bfs(grid, dq, visited);
    }
};
