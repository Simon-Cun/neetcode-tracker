class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int idx1 = -1;
        for (int i = 1; i < nums.size(); ++i) {
            if (nums.at(i) > nums.at(i - 1)) {
                idx1 = i - 1;
            }
        }

        
        if (idx1 == -1) reverse(nums.begin(), nums.end());
        else {
            int idx2 = nums.size() - 1;
            while (nums.at(idx2) <= nums.at(idx1)) --idx2;
            swap(nums.at(idx1), nums.at(idx2));
            reverse(nums.begin() + idx1 + 1, nums.end());
        }
    }
};