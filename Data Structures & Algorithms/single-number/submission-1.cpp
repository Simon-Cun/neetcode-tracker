class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int bitmask = 0;
        for (auto& i : nums) {
            bitmask ^= i;
        }
        return bitmask;
    }
};
