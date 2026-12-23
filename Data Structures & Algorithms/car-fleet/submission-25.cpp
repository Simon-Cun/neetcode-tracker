class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int, int>> times;
        for (int i = 0; i < n; ++i) {
            times.push_back({position.at(i), speed.at(i)});
        }
        sort(times.begin(), times.end());
        stack<double> st;
        for (auto& i : times) {
            double time = (target - i.first) / (double)i.second;
            cout << time << endl;
            while(!st.empty() && st.top() <= time) {
                st.pop();
            }
            st.push(time);
        }
        return st.size();
    }
};
