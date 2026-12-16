class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> dq;
        vector<int> ret;
        for (int i = 0; i < nums.size(); ++i) {
            while (!dq.empty() && nums.at(i) > nums.at(dq.back())) {
                dq.pop_back();
            }
            dq.push_back(i);
            if (dq.front() < i - k + 1) {
                dq.pop_front();
            }
            if (i >= k - 1) {
                ret.push_back(nums.at(dq.front()));
            }
        }
        return ret;
    }
};
