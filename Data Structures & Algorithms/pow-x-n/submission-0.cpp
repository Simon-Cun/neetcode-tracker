class Solution {
public:
    double helper(double x, int n) {
        if (n == 0) return 1;

        double res = helper(x, n / 2);
        res = res * res;
        if (n % 2 == 0) {
            return res;
        } else {
            return res * x;
        }
    }
    double myPow(double x, int n) {
        double ret = helper(x, abs(n));
        if (n < 0) return 1.0 / ret;
        return ret;

    }
};
