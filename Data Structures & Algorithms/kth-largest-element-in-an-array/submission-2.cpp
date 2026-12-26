class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int l = 0, r = nums.size() - 1;
        while (true) {
            int pivot = nums.at(r), toSwap = l;
            for (int i = l; i < r; ++i) {
                if (nums.at(i) < pivot) {
                    swap(nums.at(i), nums.at(toSwap));
                    ++toSwap;
                }
            }
            swap(nums.at(toSwap), nums.at(r));
            if (toSwap == (nums.size() - k)) return nums.at(toSwap);
            if (toSwap > nums.size() - k) r = toSwap - 1;
            else l = toSwap + 1;
        }
        return -1;
    }
};
