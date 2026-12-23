class Solution {
public:
    bool canEat(vector<int>& piles, int h, int m) {
        int time = 0;
        for (auto& i : piles) {
            if (time > h) return false;
            else {
                time += ceil(i / (m * 1.0));
            }
        }
        return time <= h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        if (piles.size() > h) return -1;
        int l = 1, r = *max_element(piles.begin(), piles.end());
        while (l <= r) {
            int m = l + (r - l) / 2;
            if (canEat(piles, h, m)) {
                r = m - 1;
            } else {
                l = m + 1;
            }
        }
        return l;
    }
};
