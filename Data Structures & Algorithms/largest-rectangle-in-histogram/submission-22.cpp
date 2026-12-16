class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<pair<int, int>> st;
        int ret = 0;
        for (int i = 0; i < heights.size(); ++i) {
            int idx = i;
            while (!st.empty() && st.top().second > heights.at(i)) {
                ret = max(ret, (i - st.top().first) * st.top().second);
                idx = st.top().first;
                st.pop();
            }
            st.push({idx, heights.at(i)});
        }
        while (!st.empty()) {
            ret = max(ret, ((int)heights.size() - st.top().first) * st.top().second);
            st.pop();
        }
        return ret;
    }
};
