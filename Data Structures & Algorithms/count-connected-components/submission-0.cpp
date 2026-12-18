class Solution {
public:
    void dfs(vector<vector<int>>& graph, unordered_set<int>& visited, int node) {
        visited.insert(node);
        for (auto& i : graph.at(node)) {
            if (!visited.contains(i)) {
                dfs(graph, visited, i);
            }
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        unordered_set<int> visited;
        vector<vector<int>> graph(n);
        for (auto& i : edges) {
            graph.at(i.at(0)).push_back(i.at(1));
            graph.at(i.at(1)).push_back(i.at(0));
        }

        int count = 0;
        for (int i = 0; i < n; ++i) {
            if (!visited.contains(i)) {
                ++count;
                dfs(graph, visited, i);
            }
        }
        return count;
    }
};
