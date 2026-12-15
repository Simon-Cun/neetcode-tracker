class Solution {
public:
    void backtrack(int n, stack<char> curr, vector<string>& ret, int open, int close) {
        if (close == open && close == n && open == n) {
            string toPush = "";
            while (!curr.empty()) {
                toPush += curr.top();
                curr.pop();
            }
            reverse(toPush.begin(), toPush.end());
            ret.push_back(toPush);
        }
        if (open < n) {
            curr.push('(');
            backtrack(n, curr, ret, open + 1, close);
            curr.pop();
        }

        if (close < open) {
            curr.push(')');
            backtrack(n, curr, ret, open, close + 1);
            curr.pop();
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ret;
        backtrack(n, stack<char>(), ret, 0, 0);
        return ret;
    }
};
