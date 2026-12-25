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
    void helper(TreeNode* curr, int& ret, int largest) {
        if (!curr) return;
        if (curr->val >= largest) ++ret;
        helper(curr->left, ret, max(largest, curr->val));
        helper(curr->right, ret, max(largest, curr->val));
    }
    int goodNodes(TreeNode* root) {
        int ret = 0;
        helper(root, ret, INT_MIN);
        return ret;
    }
};
