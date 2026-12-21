class Solution {
public:
    vector<int> partitionLabels(string s) {
        unordered_map<int, int> hash;
        for (int i = 0; i < s.size(); ++i) hash[s.at(i)] = i;
        vector<int> ret;
        int curr = hash[s.at(0)];
        int prev = 0;
        for (int i = 0; i < s.size(); ++i) {
            curr = max(curr, hash[s.at(i)]);
            if (i == curr) {
                ret.push_back(i - prev + 1);
                prev = i + 1;
            }
        }
        return ret;

    }
};
