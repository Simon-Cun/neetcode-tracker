class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> dp(n + 1, 0);
        int msb = 1;
        for (int i = 1; i < n + 1; ++i) {
            if (msb * 2 == i) msb *= 2;
            dp.at(i) = 1 + dp.at(i - msb);
        }
        return dp;
    }
};
