class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<char, int> hash;
        for (int i = 0; i < s.size(); ++i) hash[s.at(i)] = i;

        vector<int> ret;
        int l = 0;
        int r = 0;
        for (int i = 0; i < s.size(); ++i) {
            r = max(r, hash[s.at(i)]);
            if (i == r) {
                ret.push_back(r - l + 1);
                l = r + 1;
                r = i + 1;
            }
        }
        return ret;
    }
};
