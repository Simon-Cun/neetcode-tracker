class Solution {
public:
    void backtrack(string& digits, unordered_map<char, string>& hash, string& curr, vector<string>& ret, int idx) {
        if (curr.size() == digits.size()) {
            ret.push_back(curr);
            return;
        }
        for (auto& i : hash[digits.at(idx)]) {
            curr.push_back(i);
            backtrack(digits, hash, curr, ret, idx + 1);
            curr.pop_back();
        }
    }
    vector<string> letterCombinations(string digits) {
        if (digits == "") return {};
        unordered_map<char, string> hash = {
            {'2', "abc"},
            {'3', "def"},
            {'4', "ghi"},
            {'5', "jkl"},
            {'6', "mno"},
            {'7', "pqrs"},
            {'8', "tuv"},
            {'9', "wxyz"},
        };
        string curr;
        vector<string> ret;
        backtrack(digits, hash, curr, ret, 0);
        return ret;
    }
};
