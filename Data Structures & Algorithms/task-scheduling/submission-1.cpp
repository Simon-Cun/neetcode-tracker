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
            ++time;
            if (!pq.empty()) {
                int curr = pq.top() - 1;
                pq.pop();
                if (curr > 0) dq.push_back({curr, time + n});
            }
            if (!dq.empty() && dq.front().second <= time) {
                pq.push(dq.front().first);
                dq.pop_front();
            }
        }
        return time;
    }
};
