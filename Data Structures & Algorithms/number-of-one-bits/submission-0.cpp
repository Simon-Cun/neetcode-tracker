class Solution {
public:
    int hammingWeight(uint32_t n) {
        int count = 0;
        while (n != 0) {
            if (n > pow(2, 31) - 1) ++count;
            n <<= 1;
        }
        return count;
    }
};
