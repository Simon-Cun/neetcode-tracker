class Solution {
public:
    bool dfs(vector<vector<int>>& g, vector<int>& v, int node) {
        if (v.at(node) == 1) {
            return false;
        }
        if (v.at(node) == 2) {
            return true;
        }
        v.at(node) = 1;

        for (auto& i : g.at(node)) {
            if (!dfs(g, v, i)) return false;
        }

        v.at(node) = 2;
        return true;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> g(numCourses);
        for (auto& i : prerequisites) {
            g.at(i.at(1)).push_back(i.at(0));
        }
        vector<int> v(numCourses, 0);
        for (int i = 0; i < numCourses; ++i) {
            if (!dfs(g, v, i)) return false;
        }
        return true;
        
    }
};
