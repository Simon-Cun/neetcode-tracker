class Solution {
public:
    bool isValid(string s) {
        unordered_map<char, char> openToClose = {{'(', ')'}, {'[', ']'}, {'{', '}'}};
        stack<char> st;
        for (auto& i : s) {
            if (openToClose.contains(i)) st.push(i);
            else {
                if (!st.empty() && i == openToClose[st.top()]) {
                    st.pop();
                } else {
                    return false;
                }
            }
        }
        return st.empty();
    }
};
