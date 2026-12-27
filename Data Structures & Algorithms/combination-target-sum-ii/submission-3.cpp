class Solution {
public:
    void backtrack(vector<int>& candidates, int target, vector<int>& curr, vector<vector<int>>& ret, int sum, int idx) {
        if (sum == target) {
            ret.push_back(curr);
            return;
        }
        if (sum > target) return;
        for (int i = idx; i < candidates.size(); ++i) {
            if (i > idx && candidates.at(i) == candidates.at(i - 1)) continue;
            curr.push_back(candidates.at(i));
            sum += candidates.at(i);
            backtrack(candidates, target, curr, ret, sum, i + 1);
            curr.pop_back();
            sum -= candidates.at(i);
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<int> curr;
        vector<vector<int>> ret;
        backtrack(candidates, target, curr, ret, 0, 0);
        return ret;
    }
};
