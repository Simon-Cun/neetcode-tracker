class Solution {
public:
    int find(int x, unordered_map<int, int>& parents) {
        if (x == parents[x]) return x;
        parents[x] = find(parents[x], parents);
        return parents[x];
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        unordered_map<int, int> parents;
        for (int i = 0; i < edges.size(); ++i) parents[i] = i;
        for (auto& i : edges) {
            int a = find(i.at(0), parents), b = find(i.at(1), parents);
            if (a == b) return {i.at(0), i.at(1)};
            parents[a] = b;
        }
        return {};
    }
};
