class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0, r = heights.size() - 1;
        int ret = 0;
        while (l < r) {
            int lHeight = heights.at(l);
            int rHeight = heights.at(r);
            ret = max(ret, min(lHeight, rHeight) * (r - l));
            if (lHeight < rHeight) ++l;
            else --r;
        }
        return ret;
    }
};
