class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>> ret;
        for (int i = 0; i < n; ++i) {
            if (i > 0 && nums.at(i) == nums.at(i - 1)) continue;
            int l = i + 1, r = n - 1;
            while (l < r) {
                int total = nums.at(l) + nums.at(i) + nums.at(r);
                if (total == 0) ret.push_back({nums.at(l), nums.at(i), nums.at(r)});
                if (total < 0) {
                    ++l;
                    while (l < r && nums.at(l) == nums.at(l - 1)) ++l;
                } else {
                    --r;
                    while (l < r && nums.at(r) == nums.at(r + 1)) --r;
                }
            }
        }
        return ret;
    }
};
