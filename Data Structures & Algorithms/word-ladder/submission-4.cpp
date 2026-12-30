class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_map<string, unordered_set<string>> hash;
        for (auto& i : wordList) {
            for (int j = 0; j < i.size(); ++j) {
                string key = i;
                key.at(j) = '*';
                hash[key].insert(i);
            }
        }
        deque<string> dq;
        unordered_set<string> visited;
        visited.insert(beginWord);
        dq.push_back(beginWord);
        int count = 0;
        while (!dq.empty()) {
            int n = dq.size();
            ++count;
            for (int i = 0; i < n; ++i) {
                string curr = dq.front();
                dq.pop_front();
                if (curr == endWord) return count;
                for (int i = 0; i < curr.size(); ++i) {
                    string key = curr;
                    key.at(i) = '*';
                    for (auto& j : hash[key]) {
                        if (!visited.contains(j)) {
                            dq.push_back(j);
                            visited.insert(j);
                        }

                    }
                }
            }
        }
        return 0;
    }
};
