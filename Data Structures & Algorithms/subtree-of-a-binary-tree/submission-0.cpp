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
private:
    string serialize(TreeNode* node) {
        if (!node) return "N";
        return "(" + to_string(node->val) + "," + serialize(node->left) + "," + serialize(node->right) + ")";
    }

public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        string rootSerialized = serialize(root);
        string subRootSerialized = serialize(subRoot);
        return rootSerialized.find(subRootSerialized) != string::npos;
    }
};
