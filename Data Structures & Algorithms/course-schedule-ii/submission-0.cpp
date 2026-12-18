class Solution {
public:
    bool dfs(vector<vector<int>>& graph, vector<int>& visited, int node, stack<int>& st) {
        if (visited.at(node) == 1) {
            return false;
        }

        if (visited.at(node) == 2) {
            return true;
        }

        visited.at(node) = 1;

        for (auto& i : graph.at(node)) {
            if (!dfs(graph, visited, i, st)) return false;
        }

        visited.at(node) = 2;
        st.push(node);
        return true;
    }
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> graph(numCourses);
        for (auto& i : prerequisites) {
            graph.at(i.at(1)).push_back(i.at(0));
        }
        vector<int> visited(numCourses, 0);
        stack<int> st;
        for (int i = 0; i < numCourses; ++i) {
            if (!dfs(graph, visited, i, st)) return {};
        }
        vector<int> ret;
        while (!st.empty()) {
            ret.push_back(st.top());
            st.pop();
        }
        return ret;
    }
};
