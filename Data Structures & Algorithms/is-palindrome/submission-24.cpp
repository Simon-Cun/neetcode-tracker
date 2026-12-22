class Solution {
public:
    bool isPalindrome(string s) {
        string str = "";
        for (auto& i : s) if (('0' <= i && i <= '9') || ('a' <= i && i <= 'z') || ('A' <= i && i <= 'Z')) {
            if ('A' <= i && i <= 'Z') {
                str += (i ^ (1 << 5));
            } else {
                str += i;
            }
        }
        int l = 0, r = str.size() - 1;
        while (l < r) {
            if (str.at(l) != str.at(r)) return false;
            ++l;
            --r;
        }
        return true;
    }
};
