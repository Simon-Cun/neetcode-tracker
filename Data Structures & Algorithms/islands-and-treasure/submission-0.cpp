class Solution {
public:
    void bfs(vector<vector<int>>& grid, int row, int col) {
        vector<vector<int>> directions = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
        deque<pair<int, int>> dq;
        dq.push_back({row, col});
        int count = 0;
        while (!dq.empty()) {
            ++count;
            int n = dq.size();
            for (int i = 0; i < n; ++i) {
                pair<int, int> curr = dq.front();
                dq.pop_front();
                for (auto& i : directions) {
                    pair<int, int> newCurr = {curr.first + i.at(0), curr.second + i.at(1)};
                    if (0 <= newCurr.first && 0 <= newCurr.second && newCurr.first < grid.size() && newCurr.second < grid.at(0).size() && grid.at(newCurr.first).at(newCurr.second) != -1 && grid.at(newCurr.first).at(newCurr.second) > count) {
                        grid.at(newCurr.first).at(newCurr.second) = count;
                        dq.push_back({newCurr.first, newCurr.second});
                    }
                }
            }
        }
    }
    void islandsAndTreasure(vector<vector<int>>& grid) {
        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid.at(0).size(); ++j) {
                if (grid.at(i).at(j) == 0) {
                    bfs(grid, i, j);
                }
            }
        }
    }
};
