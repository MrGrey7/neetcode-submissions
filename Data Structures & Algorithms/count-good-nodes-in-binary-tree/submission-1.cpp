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
    int goodNodes(TreeNode* root) {
        if (!root)
            return 0;
        return dfs(root, INT_MIN);
    }

    int dfs(TreeNode *node, int maxParent) {
        if (!node)
            return 0;
        int goodNodes = 0;
        if (node->val >= maxParent) {
            goodNodes++;
            maxParent = node->val;
        }
        goodNodes += dfs(node->left, maxParent) + dfs(node->right, maxParent);
        return goodNodes;
    }
};
