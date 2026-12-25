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
    void serializeHelper(TreeNode* curr, string& ret) {
        if (!curr) {
            ret +=  "N|";
            return;
        }
        ret += to_string(curr->val) + '|';
        serializeHelper(curr->left, ret);
        serializeHelper(curr->right, ret);
    }
    string serialize(TreeNode* root) {
        string ret = "";
        serializeHelper(root, ret);
        return ret;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserializeHelper(vector<string>& input, int& idx) {
        if (input.at(idx) == "N") {
            ++idx;
            return nullptr;
        }
        TreeNode* root = new TreeNode(stoi(input.at(idx++)));
        root->left = deserializeHelper(input, idx);
        root->right = deserializeHelper(input, idx);
        return root;
    }
    TreeNode* deserialize(string data) {
        vector<string> input;
        string toPush;
        for (auto& i : data) {
            if (i == '|') {
                input.push_back(toPush);
                toPush = "";
            } else {
                toPush += i;
            }
        }
        int idx = 0;
        return deserializeHelper(input, idx);
    }
};
