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
    int helper(TreeNode* curr, bool& ret) {
        if (!curr) return -1;
        int left = helper(curr->left, ret) + 1;
        int right = helper(curr->right, ret) + 1;
        if (abs(left - right) > 1) ret = false;
        return max(left, right);
    }
    bool isBalanced(TreeNode* root) {
        bool ret = true;
        helper(root, ret);
        return ret;
    }
};
