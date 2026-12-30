class Solution {
public:
    int find(int x, unordered_map<int, int>& parents) {
        if (parents[x] == x) return x;
        parents[x] = find(parents[x], parents);
        return parents[x];
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        if (edges.size() != n - 1) return false;
        unordered_map<int, int> parents;
        for (int i = 0; i < n; ++i) parents[i] = i;

        for (auto& i : edges) {
            int first = find(i.at(0), parents), second = find(i.at(1), parents);
            if (first == second) return false;
            parents[first] = second;
        }
        return true;
    }
};
