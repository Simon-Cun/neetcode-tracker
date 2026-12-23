class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<int, int> hashT;
        for (auto& i : t) hashT[i]++;
        int l = 0;
        int have = 0;
        pair<int, int> ret = {-1, -1};
        unordered_map<int, int> hashS;
        for (int r = 0; r < s.size(); ++r) {
            hashS[s.at(r)]++;
            if (hashS[s.at(r)] <= hashT[s.at(r)]) ++have;
            while (have >= t.size()) {
                if (ret.first == -1 || ret.second - ret.first + 1 > r - l + 1) {
                    ret = {l , r};
                }
                if (hashS[s.at(l)] <= hashT[s.at(l)]) --have;
                hashS[s.at(l)]--;
                ++l;
            }
        }
        if (ret.first == -1) return "";
        return s.substr(ret.first, ret.second - ret.first + 1);
    }
};
