class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int bitmask = 0;
        for (int i = 0; i <= nums.size(); ++i) bitmask ^= i;
        for (auto& i : nums) bitmask ^= i;
        return bitmask;
    }
};
