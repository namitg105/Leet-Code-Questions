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
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> result;
        vector<TreeNode*> nodes;
        if (root) nodes.push_back(root);
        while (!nodes.empty()) {
            TreeNode* node = nodes.back();
            nodes.pop_back();
            result.push_back(node->val);
            if (node->right) nodes.push_back(node->right);
            if (node->left) nodes.push_back(node->left);
        }
        return result;
    }
};