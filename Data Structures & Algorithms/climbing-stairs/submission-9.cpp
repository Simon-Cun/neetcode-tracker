class Solution {
public:
    int dp(int n, unordered_map<int, int>& hash) {
        if (n == 1) return 1;
        if (n == 2) return 2;
        if (hash.contains(n)) return hash[n];
        hash[n] = dp(n - 1, hash) + dp(n - 2, hash);
        return hash[n];
    }
    int climbStairs(int n) {
        unordered_map<int, int> hash;
        return dp(n, hash);
    }
};
