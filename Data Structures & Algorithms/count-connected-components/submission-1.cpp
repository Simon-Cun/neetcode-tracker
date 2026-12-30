class Solution {
public:
    int find(int x, unordered_map<int, int>& parents) {
        if (x == parents[x]) return x;
        parents[x] = find(parents[x], parents);
        return parents[x];
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        unordered_map<int, int> parents;
        for (int i = 0; i < n; ++i) parents[i] = i;
        for (auto& i : edges) {
            int a = find(i.at(0), parents), b = find(i.at(1), parents);
            parents[a] = b;
        }
        for (auto& i : parents) find(i.first, parents);
        unordered_set<int> values;
        for (auto& i : parents) values.insert(i.second);
        return values.size();
    }
};
