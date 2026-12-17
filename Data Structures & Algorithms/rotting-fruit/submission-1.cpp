class Solution {
public:
    int bfs(vector<vector<int>>& grid, deque<pair<int, int>>& dq) {
        vector<pair<int, int>> directions = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};
        int count = -1;
        while (!dq.empty()) {
            cout << endl;
            int n = dq.size();
            ++count;
            for (int i = 0; i < n; ++i) {
                pair<int, int> curr = dq.front();
                dq.pop_front();
                for (auto& d : directions) {
                    pair<int, int> newCurr = {curr.first + d.first, curr.second + d.second};
                    if (newCurr.first >= 0 && newCurr.second >= 0 && newCurr.first < grid.size() && newCurr.second < grid.at(0).size() && grid.at(newCurr.first).at(newCurr.second) == 1) {
                        grid.at(newCurr.first).at(newCurr.second) = 2;
                        dq.push_back({newCurr.first, newCurr.second});
                    }
                }
            }
        }
        return count;
    }
    int orangesRotting(vector<vector<int>>& grid) {
        int ret = 0;
        deque<pair<int, int>> dq;
        for (int i = 0; i < grid.size(); ++i) {
            for (int j = 0; j < grid.at(0).size(); ++j) {
                if (grid.at(i).at(j) == 2) {
                    dq.push_back({i, j});
                }
            }
        }
        ret = max(ret, bfs(grid, dq));
        for (auto& i : grid) {
            for (auto& j : i) {
                if (j == 1) return -1;
            }
        }
        return ret;
    }
};
