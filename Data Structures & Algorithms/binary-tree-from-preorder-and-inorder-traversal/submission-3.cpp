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

class Solution {
public:
    TreeNode* helper(vector<int>& preorder, vector<int>& inorder, unordered_map<int, int>& hash, int l, int r, int& curr) {
        if (l > r) return nullptr;
        TreeNode* root = new TreeNode(preorder.at(curr++));
        root->left = helper(preorder, inorder, hash, l, hash[root->val] - 1, curr);
        root->right = helper(preorder, inorder, hash, hash[root->val] + 1, r, curr);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int, int> hash;
        for (int i = 0; i < inorder.size(); ++i) hash[inorder.at(i)] = i;
        int curr = 0;
        return helper(preorder, inorder, hash, 0, preorder.size() - 1, curr);
    }
};
