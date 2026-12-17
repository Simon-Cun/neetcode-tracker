class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        vector<pair<int, int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        vector<vector<bool>> pacific(heights.size(), vector<bool>(heights.at(0).size(), false));
        deque<pair<int, int>> dq;
        for (int i = 0; i < heights.at(0).size(); ++i) {
            pacific.at(0).at(i) = true;
            dq.push_back({0, i});
        }
        for (int i = 0; i < heights.size(); ++i) {
            pacific.at(i).at(0) = true;
            dq.push_back({i, 0});
        }
        while (!dq.empty()) {
            pair<int, int> curr = dq.front();
            dq.pop_front();
            for (auto& i : directions) {
                pair<int, int> newCurr = {curr.first + i.first, curr.second + i.second};
                if (newCurr.first >= 0 && newCurr.second >= 0 && newCurr.first < heights.size() && newCurr.second < heights.at(0).size() && !pacific.at(newCurr.first).at(newCurr.second) && heights.at(curr.first).at(curr.second) <= heights.at(newCurr.first).at(newCurr.second)) {
                    pacific.at(newCurr.first).at(newCurr.second) = true;
                    dq.push_back({newCurr.first, newCurr.second});
                } 
            }
        }

        vector<vector<bool>> atlantic(heights.size(), vector<bool>(heights.at(0).size(), false));
        for (int i = 0; i < heights.at(0).size(); ++i) {
            atlantic.at(heights.size() - 1).at(i) = true;
            dq.push_back({heights.size() - 1, i});
        }
        for (int i = 0; i < heights.size(); ++i) {
            atlantic.at(i).at(heights.at(0).size() - 1) = true;
            dq.push_back({i, heights.at(0).size() - 1});
        }
        while (!dq.empty()) {
            pair<int, int> curr = dq.front();
            dq.pop_front();
            for (auto& i : directions) {
                pair<int, int> newCurr = {curr.first + i.first, curr.second + i.second};
                if (newCurr.first >= 0 && newCurr.second >= 0 && newCurr.first < heights.size() && newCurr.second < heights.at(0).size() && !atlantic.at(newCurr.first).at(newCurr.second) && heights.at(curr.first).at(curr.second) <= heights.at(newCurr.first).at(newCurr.second)) {
                    atlantic.at(newCurr.first).at(newCurr.second) = true;
                    dq.push_back({newCurr.first, newCurr.second});
                } 
            }
        }

        vector<vector<int>> ret;
        for (int i = 0; i < heights.size(); ++i) {
            for (int j = 0; j < heights.at(0).size(); ++j) {
                if (pacific.at(i).at(j) && atlantic.at(i).at(j)) {
                    ret.push_back({i, j});
                }
            }
        }
        return ret;
    }
};
