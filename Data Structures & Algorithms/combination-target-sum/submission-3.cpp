class Solution {
public:
    void backtrack(vector<int>& nums, int target, vector<int>& curr, vector<vector<int>>& ret, int& sum, int idx) {
        if (sum == target) {
            ret.push_back(curr);
            return;
        }
        for (int i = idx; i < nums.size(); ++i) {
            if (sum > target) continue;
            curr.push_back(nums.at(i));
            sum += nums.at(i);
            backtrack(nums, target, curr, ret, sum, i);
            curr.pop_back();
            sum -= nums.at(i);
        }
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> curr;
        vector<vector<int>> ret;
        int sum = 0;
        backtrack(nums, target, curr, ret, sum, 0);
        return ret;
    }
};
