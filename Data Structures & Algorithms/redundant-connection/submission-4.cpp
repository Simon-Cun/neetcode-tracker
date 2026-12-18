class Solution {
public:
    int unionFind(int node, vector<int>& parents) {
        if (parents.at(node) != node) {
            parents.at(node) = unionFind(parents.at(node), parents);
        }
        return parents.at(node);
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        vector<int> parents(edges.size() + 1);
        for (int i = 1; i < edges.size() + 1; ++i) parents.at(i) = i;
        for (auto& i : edges) {
            int one = unionFind(i.at(0), parents);
            int two = unionFind(i.at(1), parents);
            if (one == two) return i;
            parents.at(one) = two;
        }
        return {};
    }
};
