class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if (hand.size() % groupSize != 0) return false;
        unordered_map<int, int> hash;
        priority_queue<int, vector<int>, greater<int>> pq(hand.begin(), hand.end());
        for (auto& i : hand) hash[i]++;
        while (!pq.empty()) {
            int curr = pq.top();
            int count = 1;
            hash[curr]--;
            while (hash.contains(curr + 1) && hash[curr + 1] > 0) {
                if (count == groupSize) break;
                curr = curr + 1;
                hash[curr]--;
                ++count;
            }
            if (count != groupSize) return false;
            while (!pq.empty() && hash[pq.top()] <= 0) {
                pq.pop();
            }
        }
        return true;
    }
};
