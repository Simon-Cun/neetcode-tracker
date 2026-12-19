class Solution {
public:
    int jump(vector<int>& nums) {
        int l = 0, r = 0;
        int ret = 0;
        while (r < nums.size() - 1) {
            int farthest = 0;
            for (int i = l; i < r + 1; ++i) {
                farthest = max(farthest, i + nums.at(i));
            }
            l = r + 1;
            r = farthest;
            ++ret;
        }
        return ret;
    }
};
