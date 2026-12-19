/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Codec {
public:

    // Encodes a tree to a single string.
    void dfs(TreeNode* curr, string& ret) {
        if (!curr) {
            ret += "N|";
            return;
        }
        ret += to_string(curr->val) + "|";
        dfs(curr->left, ret);
        dfs(curr->right, ret);
    }
    string serialize(TreeNode* root) {
        string ret = "";
        dfs(root, ret);
        cout << ret;
        return ret;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserializeDFS(vector<string>& vals, int& idx) {
        if (vals.at(idx) == "N") {
            ++idx;
            return nullptr;
        }
        TreeNode* node = new TreeNode(stoi(vals.at(idx)));
        ++idx;
        node->left = deserializeDFS(vals, idx);
        node->right = deserializeDFS(vals, idx);
        return node;
    }
    TreeNode* deserialize(string data) {
        vector<string> vals;
        string curr = "";
        for (int i = 0; i < data.size(); ++i) {
            if (data.at(i) != '|') {
                curr += data.at(i);
            } else {
                vals.push_back(curr);
                curr = "";
            }
        }
        int idx = 0;
        return deserializeDFS(vals, idx);
    }
};
