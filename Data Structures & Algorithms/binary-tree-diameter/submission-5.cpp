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
    int helper(TreeNode* curr, int& ret) {
        if (!curr) return -1;
        int left = helper(curr->left, ret) + 1;
        int right = helper(curr->right, ret) + 1;
        ret = max(ret, left + right);
        return max(left, right);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if (!root) return 0;
        int ret = 0;
        helper(root, ret);
        return ret;
    }
};
