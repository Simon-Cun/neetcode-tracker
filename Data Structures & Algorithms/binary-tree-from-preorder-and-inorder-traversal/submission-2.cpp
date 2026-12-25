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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        if (preorder.size() == 0 || inorder.size() == 0) return nullptr;
        TreeNode* root = new TreeNode(preorder.at(0));
        int n = 0;
        for (int i = 0; i < inorder.size(); ++i) {
            if (inorder.at(i) == root->val) {
                n = i;
                break;
            }
        }
        vector<int> leftPreSlice;
        for (int i = 1; i < n + 1; ++i) leftPreSlice.push_back(preorder.at(i));
        vector<int> leftInSlice;
        for (int i = 0; i < n; ++i) leftInSlice.push_back(inorder.at(i));
        vector<int> rightPreSlice;
        for (int i = n + 1; i < preorder.size(); ++i) rightPreSlice.push_back(preorder.at(i));
        vector<int> rightInSlice;
        for (int i = n + 1; i < inorder.size(); ++i) rightInSlice.push_back(inorder.at(i));
        root->left = buildTree(leftPreSlice, leftInSlice);
        root->right = buildTree(rightPreSlice, rightInSlice);
        return root;
    }
};
