class Solution {
public:
    void backtrack(vector<int>& nums, int idx, vector<vector<int>>& ret, vector<int> curr) {
        for (int i = idx; i < nums.size(); ++i) {
            curr.push_back(nums.at(i));
            backtrack(nums, i + 1, ret, curr);
            curr.pop_back();
        }
        ret.push_back(curr);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ret;
        backtrack(nums, 0, ret, vector<int>());
        return ret;
    }
};
