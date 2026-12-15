class Solution {
public:
    void backtrack(vector<int>& nums, int target, int currSum, vector<int> currArr, vector<vector<int>>& ret, int idx) {
        if (currSum == target) {
            ret.push_back(currArr);
            return;
        }
        for (int i = idx; i < nums.size(); ++i) {
            if (currSum > target) break;
            currArr.push_back(nums.at(i));
            currSum += nums.at(i);
            backtrack(nums, target, currSum, currArr, ret, i);
            currArr.pop_back();
            currSum -= nums.at(i);
        }
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ret;
        vector<int> curr;
        backtrack(nums, target, 0, curr, ret, 0);
        return ret;
    }
};
