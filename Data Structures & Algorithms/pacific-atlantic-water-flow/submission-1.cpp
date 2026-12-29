class Solution {
public:
    void bfs(vector<vector<int>>& heights, deque<pair<int, int>>& dq, vector<vector<bool>>& flow) {
        vector<pair<int, int>> directions = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
        while (!dq.empty()) {
            int row = dq.front().first, col = dq.front().second;
            dq.pop_front();
            for (auto& i : directions) {
                int nRow = row + i.first, nCol = col + i.second;
                if (nRow >= 0 && nCol >= 0 && nRow < heights.size() && nCol < heights.at(0).size() && !flow.at(nRow).at(nCol) && heights.at(nRow).at(nCol) >= heights.at(row).at(col)) {
                    dq.push_back({nRow, nCol});
                    flow.at(nRow).at(nCol) = true;
                }
            }
        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        deque<pair<int, int>> pacific;
        for (int i = 0; i < heights.at(0).size(); ++i) pacific.push_back({0, i});
        for (int i = 0; i < heights.size(); ++i) pacific.push_back({i, 0});
        deque<pair<int, int>> atlantic;
        for (int i = 0; i < heights.at(0).size(); ++i) atlantic.push_back({heights.size() - 1, i});
        for (int i = 0; i < heights.size(); ++i) atlantic.push_back({i, heights.at(0).size() - 1});

        vector<vector<bool>> pacificFlow(heights.size(), vector<bool>(heights.at(0).size(), false));
        for (int i = 0; i < heights.at(0).size(); ++i) pacificFlow.at(0).at(i) = true;
        for (int i = 0; i < heights.size(); ++i) pacificFlow.at(i).at(0) = true;
        vector<vector<bool>> atlanticFlow(heights.size(), vector<bool>(heights.at(0).size(), false));
        for (int i = 0; i < heights.at(0).size(); ++i) atlanticFlow.at(heights.size() - 1).at(i) = true;
        for (int i = 0; i < heights.size(); ++i) atlanticFlow.at(i).at(heights.at(0).size() - 1) = true;

        bfs(heights, pacific, pacificFlow);
        bfs(heights, atlantic, atlanticFlow);

        vector<vector<int>> ret;
        for (int i = 0; i < heights.size(); ++i) {
            for (int j = 0; j < heights.at(0).size(); ++j) {
                if (pacificFlow.at(i).at(j) && atlanticFlow.at(i).at(j)) ret.push_back({i, j});
            }
        }
        return ret;
    }
};
