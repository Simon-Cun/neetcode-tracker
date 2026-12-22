class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int ret = 0;
        for (auto& i : nums) {
            if (s.contains(i - 1)) continue;
            int curr = i;
            int count = 1;
            while (s.contains(curr + 1)) {
                ++count;
                ++curr;
            }
            ret = max(count, ret);
        }
        return ret;
    }
};
