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
        return check(root, INT_MIN);
    }

    int check(TreeNode *node, int maxParentValue) {
        int good = 0;
        if (!node)
            return 0;
        if (node->val >= maxParentValue) {
            good++;
            maxParentValue = node->val; 
        }
        return good + check(node->left, maxParentValue) + check(node->right, maxParentValue);
    }
};
