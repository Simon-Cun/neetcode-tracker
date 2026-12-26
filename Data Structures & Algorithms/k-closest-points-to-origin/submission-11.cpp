class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<double, int>, vector<pair<double, int>>, greater<pair<double, int>>> pq;
        for (int i = 0; i < points.size(); ++i) {
            pq.push({sqrt(pow(points.at(i).at(0), 2) + pow(points.at(i).at(1), 2)), i});
        }
        vector<vector<int>> ret;
        while (!pq.empty() && k--) {
            pair<int, int> curr = pq.top();
            pq.pop();
            ret.push_back(points.at(curr.second));
        }
        return ret;
    }
};
