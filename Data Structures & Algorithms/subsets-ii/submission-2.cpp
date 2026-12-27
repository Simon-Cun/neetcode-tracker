class Solution {
public:
    void backtrack(vector<int>& nums, vector<int>& curr, vector<vector<int>>& ret, int idx) {
        for (int i = idx; i < nums.size(); ++i) {
            if (i > idx && nums.at(i) == nums.at(i - 1)) continue;
            curr.push_back(nums.at(i));
            backtrack(nums, curr, ret, i + 1);
            curr.pop_back();
        }
        ret.push_back(curr);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
         sort(nums.begin(), nums.end());
         vector<int> curr;
         vector<vector<int>> ret;
         backtrack(nums, curr, ret, 0);
         return ret;
    }
};
