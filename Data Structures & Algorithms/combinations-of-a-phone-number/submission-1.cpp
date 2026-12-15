class Solution {
public:
    void backtrack(string& digits, string curr, vector<string>& ret, int idx) {
        unordered_map<char, string> digitsToChar = {
            { '2', "abc" },
            { '3', "def" },
            { '4', "ghi" },
            { '5', "jkl" },
            { '6', "mno" },
            { '7', "qprs" },
            { '8', "tuv" },
            { '9', "wxyz" }
        };
        if (curr.size() == digits.size()) {
            ret.push_back(curr);
            return;
        }
        for (auto& i : digitsToChar[digits.at(idx)]) {
            backtrack(digits, curr + i, ret, idx + 1);
        }
    }
    vector<string> letterCombinations(string digits) {
        if (digits.size() == 0) return {};
        vector<string> ret;
        backtrack(digits, "", ret, 0);
        return ret;
    }
};
