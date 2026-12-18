class Solution {
public:
    bool hasCycle(vector<vector<int>>& graph, unordered_set<int>& visited, int node, int parent) {
        visited.insert(node);
        for (auto& i : graph.at(node)) {
            if (i == parent) continue;
            if (visited.contains(i)) return true;
            if (hasCycle(graph, visited, i, node)) return true;
        }
        return false;
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> graph(n);
        for (auto& i : edges) {
            graph.at(i.at(0)).push_back(i.at(1));
            graph.at(i.at(1)).push_back(i.at(0));
        }
        unordered_set<int> visited;
        if (hasCycle(graph, visited, 0, -1)) return false;
        return visited.size() == n;
    }
};
