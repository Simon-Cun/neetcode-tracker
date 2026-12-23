class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ret = 0;
        int l = prices.at(0);
        for (int r = 0; r < prices.size(); ++r) {
            l = min(l, prices.at(r));
            ret = max(ret, prices.at(r) - l);
        }
        return ret;
    }
};
