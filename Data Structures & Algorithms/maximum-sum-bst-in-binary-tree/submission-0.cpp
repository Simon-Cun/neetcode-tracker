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
    struct Info {
        bool isBST;
        int mn, mx, sum;
    };

    Info dfs(TreeNode* curr, int& ret) {
        if (!curr) return {true, INT_MAX, INT_MIN, 0};
        Info L = dfs(curr->left, ret);
        Info R = dfs(curr->right, ret);

        if (L.isBST && R.isBST && L.mx < curr->val && curr->val < R.mn) {
            int sum = L.sum + R.sum + curr->val;
            ret = max(ret, sum);
            return {true, min(L.mn, curr->val), max(R.mx, curr->val), sum};
        }
        return {false, 0, 0, 0};
    }
    int maxSumBST(TreeNode* root) {
        int ret = 0;
        dfs(root, ret);
        return ret;
    }
};
