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
    void helper(TreeNode* curr, int& k, int& ret) {
        if (!curr) return;
        helper(curr->left, k, ret);
        --k;
        if (k == 0) {
            ret = curr->val;
            return;
        }
        helper(curr->right, k, ret);
    }
    int kthSmallest(TreeNode* root, int k) {
        int ret = 0;
        helper(root, k, ret);
        return ret;
    }
};
