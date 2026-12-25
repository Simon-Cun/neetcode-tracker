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
    void helper(TreeNode* curr, int& prev, bool& ret) {
        if (!curr) return;
        helper(curr->left, prev, ret);
        if (prev >= curr->val) ret = false;
        prev = curr->val;
        helper(curr->right, prev, ret);
    }
    bool isValidBST(TreeNode* root) {
        bool ret = true;
        int prev = INT_MIN;
        helper(root, prev, ret);
        return ret;
    }
};
