class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int l = 0, r = nums.size() - 1;
        while (true) {
            int i = l, pivot = nums.at(r);
            for (int j = l; j < r; ++j) {
                if (nums.at(j) < pivot) {
                    swap(nums.at(j), nums.at(i));
                    ++i;
                }
            }
            swap(nums.at(i), nums.at(r));
            if (i == nums.size() - k) return nums.at(i);
            else if (i < nums.size() - k) l = i + 1;
            else r = i - 1;
        }
    return -1;
    }
};
