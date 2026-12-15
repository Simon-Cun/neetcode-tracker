class Solution {
public:
    void backtrack(vector<int>& nums, int idx, vector<vector<int>>& ret, vector<int> curr, unordered_set<int> s) {
        for (int i = idx; i < nums.size(); ++i) {
            if (s.find(nums.at(i)) != s.end()) break;
            curr.push_back(nums.at(i));
            s.insert(nums.at(i));
            backtrack(nums, idx + 1, ret, curr, s);
            curr.pop_back();
            s.erase(nums.at(i));
        }
        ret.push_back(curr);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        unordered_set<int> s;
        vector<vector<int>> ret;
        backtrack(nums, 0, ret, vector<int>(), s);
        return ret;
    }
};
