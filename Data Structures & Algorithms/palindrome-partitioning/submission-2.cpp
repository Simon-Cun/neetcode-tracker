class Solution {
public:
    bool isPalindrome(string& s, int l, int r) {
        while (l <= r) if (s.at(l++) != s.at(r--)) return false;
        return true;
    }

    void backtrack(string& s, vector<string>& curr, vector<vector<string>>& ret, int idx) {
        if (idx == s.size()) {
            ret.push_back(curr);
            return;
        }
        for (int i = idx; i < s.size(); ++i) {
            if (!isPalindrome(s, idx, i)) continue;
            curr.push_back(s.substr(idx, i - idx + 1));
            backtrack(s, curr, ret, i + 1);
            curr.pop_back();
        }
    }

    vector<vector<string>> partition(string s) {
        vector<string> curr;
        vector<vector<string>> ret;
        backtrack(s, curr, ret, 0);
        return ret;
    }
};
