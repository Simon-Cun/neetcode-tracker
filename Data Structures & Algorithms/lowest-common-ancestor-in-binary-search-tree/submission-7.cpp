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
    void helper(TreeNode* curr, int p, int q, TreeNode*& ret) {
        if (!curr) return;
        if (p <= curr->val && q <= curr->val) helper(curr->left, p, q, ret);
        if (p >= curr->val && q >= curr->val) helper(curr->right, p, q, ret);
        if ((p <= curr->val && q >= curr->val) || p >= curr->val && q <= curr->val) ret = curr;
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* ret = nullptr;
        helper(root, p->val, q->val, ret);
        return ret;
    }
};
