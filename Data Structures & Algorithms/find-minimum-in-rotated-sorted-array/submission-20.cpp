class Solution {
public:
    int findMin(vector<int> &nums) {
        int l = 0, r = nums.size() - 1;
        while (l < r) {
            int m = l + (r - l) / 2;
            if (nums.at(l) < nums.at(r)) {
                return nums.at(l);
            } else if (nums.at(m) > nums.at(r)) {
                l = m + 1;
            } else {
                r = m;
            }
        }
        return nums.at(l);
    }
};
