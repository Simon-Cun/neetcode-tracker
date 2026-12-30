class Solution {
public:
    bool dfs(vector<vector<int>>& graph, vector<int>& visited, int node, vector<int>& ret) {
        if (visited.at(node) == 1) return false;
        if (visited.at(node) == 2) return true;

        visited.at(node) = 1;

        for (auto& i : graph.at(node)) if (!dfs(graph, visited, i, ret)) return false;

        visited.at(node) = 2;
        ret.push_back(node);
        return true;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> graph(numCourses);
        for (auto& i : prerequisites) graph.at(i.at(1)).push_back(i.at(0));
        vector<int> visited(numCourses, 0);
        vector<int> ret;
        for (int i = 0; i < numCourses; ++i) {
            if (!dfs(graph, visited, i, ret)) return {};
        }
        reverse(ret.begin(), ret.end());
        return ret;
    }
};
