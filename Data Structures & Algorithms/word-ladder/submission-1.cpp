class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_map<string, vector<string>> hash;
        for (auto& i : wordList) {
            for (int j = 0; j < i.size(); ++j) {
                string pattern = i;
                pattern.at(j) = '*';
                hash[pattern].push_back(i);
            }
        }
        deque<string> dq;
        unordered_set<string> v;
        dq.push_back(beginWord);
        v.insert(beginWord);
        int count = 0;
        while (!dq.empty()) {
            int n = dq.size();
            ++count;
            for (int i = 0; i < n; ++i) {
                string curr = dq.front();
                dq.pop_front();
                if (curr == endWord) return count;
                else {
                    for (int i = 0; i < curr.size(); ++i) {
                        string pattern = curr;
                        pattern.at(i) = '*';
                        for (auto& j : hash[pattern]) {
                            if (!v.contains(j)) {
                                dq.push_back(j);
                                v.insert(j);
                            }
                        }
                    }
                }
            }
        }
        return 0;
    }
};
