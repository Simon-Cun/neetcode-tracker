class Solution {
public:
    bool isPalindrome(const string& s, int l, int r) {
        while (l < r) {
            if (s.at(l) != s.at(r)) {
                return false;
            }
            ++l;
            --r;
        }
        return true;
    }
    void backtrack(string& s, int idx, vector<string> curr, vector<vector<string>>& ret) {
        if (idx >= s.size()) {
            ret.push_back(curr);
        }

        for (int i = idx; i < s.size(); ++i) {
            if (isPalindrome(s, idx, i)) {
                curr.push_back(s.substr(idx, i - idx + 1));
                backtrack(s, i + 1, curr, ret);
                curr.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>> ret;
        backtrack(s, 0, vector<string>(), ret);
        return ret;
    }
};
