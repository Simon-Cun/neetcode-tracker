class Solution {
public:
    void backtrack(vector<int>& candidates, int target, int currSum, vector<int> currArr, vector<vector<int>>& ret, int idx) {
        for (int i = idx; i < candidates.size(); ++i) {
            if (i > idx && candidates.at(i) == candidates.at(i - 1)) continue;
            if (currSum > target) break;
            currSum += candidates.at(i);
            currArr.push_back(candidates.at(i));
            backtrack(candidates, target, currSum, currArr, ret, i + 1);
            currSum -= candidates.at(i);
            currArr.pop_back();
        }
        if (target == currSum) ret.push_back(currArr);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> ret;
        backtrack(candidates, target, 0, vector<int>(), ret, 0);
        return ret;
    }
};
