class Solution {
public:
    void bfs(vector<vector<int>>& grid, deque<pair<int, int>>& dq, int& ret) {
        vector<pair<int, int>> directions = { {-1, 0}, {1, 0}, {0, -1}, {0, 1} };
        while (!dq.empty()) {
            int n = dq.size();
            for (int i = 0; i < n; ++i) {
                int row = dq.front().first, col = dq.front().second;
                dq.pop_front();
                for (auto& i : directions) {
                    int nRow = row + i.first, nCol = col + i.second;
                    if (nRow >= 0 && nCol >= 0 && nRow < grid.size() && nCol < grid.at(0).size() && grid.at(nRow).at(nCol) == 1) {
                        dq.push_back({nRow, nCol});
                        grid.at(nRow).at(nCol) = 2;
                    }
                }
            }
            ++ret;
        }
    }
    int orangesRotting(vector<vector<int>>& grid) {
        deque<pair<int, int>> dq;
        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid.at(0).size(); ++j) {
                if (grid.at(i).at(j) == 2) dq.push_back({i, j});
            }
        }
        int ret = 0;
        bfs(grid, dq, ret);
        for (auto& i : grid) for (auto& j : i) if (j == 1) return -1; 
        return max(0, ret - 1);
    }
};
