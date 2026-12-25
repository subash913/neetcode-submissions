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
    string s;
    string tree2str(TreeNode* root) {
        dfs(root);
        return s;
    }

    void dfs(TreeNode* node) {
        if (node == nullptr) {
            return;
        }
        s += to_string(node->val);
        if (node->left == nullptr && node->right == nullptr) {
            return;
        }
        s.push_back('(');
        dfs(node->left);
        s.push_back(')');
        if (node->right == nullptr) {
            return;
        }
        s.push_back('(');
        dfs(node->right);
        s.push_back(')');
    }
};
