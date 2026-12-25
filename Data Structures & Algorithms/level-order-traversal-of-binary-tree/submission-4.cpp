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
    vector<vector<int>> levelOrder(TreeNode* root) {
        if (!root) return {};
        deque<TreeNode*> dq;
        dq.push_back(root);
        vector<vector<int>> ret;
        while (!dq.empty()) {
            int n = dq.size();
            vector<int> toPush;
            for (int i = 0; i < n; ++i) {
                TreeNode* curr = dq.front();
                dq.pop_front();
                if (curr->left) dq.push_back(curr->left);
                if (curr->right) dq.push_back(curr->right);
                toPush.push_back(curr->val);
            }
            ret.push_back(toPush);
        }
        return ret;
    }
};
