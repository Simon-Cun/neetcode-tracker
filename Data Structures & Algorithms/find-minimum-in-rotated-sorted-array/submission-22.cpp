class Solution {
public:
    int findMin(vector<int> &nums) {
        int l = 0, r = nums.size() - 1;
        while (l < r) {
            if (nums.at(l) < nums.at(r)) return nums.at(l);
            int m = l + (r - l) / 2;
            if (nums.at(l) <= nums.at(m)) l = m + 1;
            else r = m;
        }
        return nums.at(l);
    }
};
