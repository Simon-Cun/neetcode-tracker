#include <vector>

using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ret(nums.size(), 1);

        int prefix = 1;
        for (int i = 0; i < n; ++i) {
            ret.at(i) *= prefix;
            prefix *= nums.at(i);
        }

        int postfix = 1;
        for (int i = n - 1; i >= 0; --i) {
            ret.at(i) *= postfix;
            postfix *= nums.at(i);
        }
        return ret;
    }
};