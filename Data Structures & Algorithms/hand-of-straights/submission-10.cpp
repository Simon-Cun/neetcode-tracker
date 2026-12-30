class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        unordered_map<int, int> hash;
        for (auto& i : hand) hash[i]++;
        priority_queue<int, vector<int>, greater<int>> pq(hand.begin(), hand.end());
        while (!pq.empty()) {
            int curr = pq.top();
            pq.pop();
            if (hash[curr] == 0) {
                hash.erase(curr);
                continue;
            } else {
                int tmp = curr;
                for (int i = 0; i < groupSize; ++i) {
                    if (!hash.contains(tmp) || hash[tmp] <= 0) return false;
                    hash[tmp++]--;
                }
            }
            pq.push(curr);
        }
        return true;
    }
};
