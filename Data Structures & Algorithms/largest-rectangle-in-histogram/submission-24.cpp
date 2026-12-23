class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<pair<int, int>> st;
        int ret = 0;
        for (int i = 0; i < n; ++i) {
            int idxToPush = i;
            while (!st.empty() && st.top().first > heights.at(i)) {
                ret = max(ret, st.top().first * (i - st.top().second));
                idxToPush = st.top().second;
                st.pop();
            }
            st.push({heights.at(i), idxToPush});
        }
        while (!st.empty()) {
            pair<int, int> curr = st.top();
            st.pop();
            ret = max(ret, (n - curr.second) * curr.first);
        }
        return ret;
    }
};
