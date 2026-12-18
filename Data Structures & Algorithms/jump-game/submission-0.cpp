class Solution {
public:
    bool canJump(vector<int>& nums) {
        int gas = nums.at(0);
        for (auto& i : nums) {
            if (gas < 0) return false;
            gas = max(gas, i);
            --gas;
        }
        return true;
    }
};
