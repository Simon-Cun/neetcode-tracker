class Solution {
public:
    void backtrack(vector<int>& nums, vector<int>& curr, vector<vector<int>>& ret, unordered_set<int>& visited) {
        if (nums.size() == curr.size()) {
            ret.push_back(curr);
            return;
        }
        for (int i = 0; i < nums.size(); ++i) {
            if (visited.contains(i)) continue;
            curr.push_back(nums.at(i));
            visited.insert(i);
            backtrack(nums, curr, ret, visited);
            visited.erase(i);
            curr.pop_back();
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> curr;
        vector<vector<int>> ret;
        unordered_set<int> visited;
        backtrack(nums, curr, ret, visited);
        return ret;
    }
};
