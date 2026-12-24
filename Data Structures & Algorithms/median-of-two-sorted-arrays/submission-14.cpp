class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if (nums2.size() < nums1.size()) swap(nums1, nums2);
        int total = nums1.size() + nums2.size();
        int half = total / 2;
        int l = 0, r = nums1.size();
        while (true) {
            int i = l + (r - l) / 2;
            int j = half - i;

            int oneLeft;
            if (i <= 0) oneLeft = INT_MIN;
            else oneLeft = nums1.at(i - 1);
            int oneRight;
            if (i >= nums1.size()) oneRight = INT_MAX;
            else oneRight = nums1.at(i);
            int twoLeft;
            if (j <= 0) twoLeft = INT_MIN;
            else twoLeft = nums2.at(j - 1);
            int twoRight;
            if (j >= nums2.size()) twoRight = INT_MAX;
            else twoRight = nums2.at(j);

            if (oneLeft <= twoRight && twoLeft <= oneRight) {
                if (total % 2 == 0) {
                    return (max(oneLeft, twoLeft) + min(oneRight, twoRight)) / 2.0;
                } else {
                    return min(oneRight, twoRight);
                }
            } else if (oneLeft > twoRight) {
                r = i - 1;
            } else {
                l = i + 1;
            }
        }
        return -1;
    }
};
