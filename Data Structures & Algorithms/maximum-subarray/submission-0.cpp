class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ret = nums.at(0);
        int curr = 0;
        for (auto& i : nums) {
            curr = max(i, curr + i);
            ret = max(ret, curr);
        }
        return ret;
    }
};
