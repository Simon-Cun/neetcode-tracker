class Solution {
public:
    void backtrack(vector<int>& nums, vector<int> curr, vector<vector<int>>& ret, unordered_set<int> s) {
        if (curr.size() == nums.size()) {
            ret.push_back(curr);
            return;
        }
        for (int i = 0; i < nums.size(); ++i) {
            if (s.find(nums.at(i)) != s.end()) continue;
            curr.push_back(nums.at(i));
            s.insert(nums.at(i));
            backtrack(nums, curr, ret, s);
            s.erase(nums.at(i));
            curr.pop_back();
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ret;
        backtrack(nums, vector<int>(), ret, unordered_set<int>());
        return ret;
    }
};
