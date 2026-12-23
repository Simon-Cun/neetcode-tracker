class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int l = 0;
        deque<int> dq;
        vector<int> ret;
        for (int r = 0; r < nums.size(); ++r) {
            while (!dq.empty() && nums.at(r) >= nums.at(dq.back())) dq.pop_back();
            dq.push_back(r);
            if (dq.front() < l) dq.pop_front();
            if (r >= k - 1) {
                ret.push_back(nums.at(dq.front()));
                ++l;
            }
        }
        return ret;
    }
};
