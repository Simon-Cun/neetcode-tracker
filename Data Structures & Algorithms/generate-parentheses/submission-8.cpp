class Solution {
public:
    void backtrack(int n, string& curr, vector<string>& ret, int open, int close) {
        if (open == n && close == n) {
            ret.push_back(curr);
            return;
        }
        if (open < n) {
            ++open;
            curr += '(';
            backtrack(n, curr, ret, open, close);
            curr.pop_back();
            --open;
        }
        if (close < open) {
            curr += ')';
            ++close;
            backtrack(n, curr, ret, open, close);
            --close;
            curr.pop_back();
        }
        
    }
    vector<string> generateParenthesis(int n) {
        string curr = "";
        vector<string> ret;
        backtrack(n, curr, ret, 0, 0);
        return ret;
    }
};
