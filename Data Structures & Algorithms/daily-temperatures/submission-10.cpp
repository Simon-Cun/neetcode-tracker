class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        stack<int> st;
        vector<int> ret(n);
        for (int i = 0; i < n; ++i) {
            while (!st.empty() && temperatures.at(st.top()) < temperatures.at(i)) {
                ret.at(st.top()) = i - st.top();
                st.pop();
            }
            st.push(i);
        }
        return ret;
    }
};
