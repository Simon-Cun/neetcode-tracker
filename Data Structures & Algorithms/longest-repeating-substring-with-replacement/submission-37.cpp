class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0;
        unordered_map<char, int> hash;
        int ret = 0;
        int noReplace = 0;
        for (int r = 0; r < s.size(); ++r) {
            hash[s.at(r)]++;
            noReplace = max(noReplace, hash[s.at(r)]);
            while (r - l - noReplace + 1 > k) {
                hash[s.at(l)]--;
                ++l;
            }
            ret = max(ret, r - l + 1);
        }
        return ret;
    }
};
