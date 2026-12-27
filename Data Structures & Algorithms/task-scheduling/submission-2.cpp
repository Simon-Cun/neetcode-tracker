class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int> freq;
        for (auto& i : tasks) freq[i]++;
        priority_queue<int> pq;
        for (auto& i : freq) pq.push(i.second);
        deque<pair<int, int>> dq;
        int time = 0;
        while (!pq.empty() || !dq.empty()) {
            if (!pq.empty()) {
                int curr = pq.top();
                pq.pop();
                if (curr - 1 > 0) dq.push_back({curr - 1, time + n});
            }
            if (dq.front().second == time) {
                pq.push(dq.front().first);
                dq.pop_front();
            }
            ++time;
        }
        return time;
    }
};
