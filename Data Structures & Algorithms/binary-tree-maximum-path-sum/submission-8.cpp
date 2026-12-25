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
        if (!curr) return 0;
        int left = max(0, helper(curr->left, ret));
        int right = max(0, helper(curr->right, ret));
        ret = max(ret, left + right + curr->val);
        return max(left + curr->val, right + curr->val);
    }
    int maxPathSum(TreeNode* root) {
        int ret = INT_MIN;
        helper(root, ret);
        return ret;
    }
};
