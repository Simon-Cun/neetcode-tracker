class Solution {
public:
    bool checkValidString(string s) {
        int lo = 0, hi = 0;
        for (auto& i : s) {
            if (hi < lo) return false;
            if (i == '(') {
                lo++;
                hi++;
            } else if (i == ')') {
                --lo;
                --hi;
            } else {
                ++hi;
                --lo;
            }
            lo = max(lo, 0);
        }
        return lo == 0;
    }
};
