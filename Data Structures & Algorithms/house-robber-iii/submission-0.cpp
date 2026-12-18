class Solution {
public:
    int rob(TreeNode* root) {
        auto [take, skip] = dfs(root);
        return max(take, skip);
    }

private:
    // {best if node is robbed, best if node is skipped}
    pair<int, int> dfs(TreeNode* node) {
        if (!node) return {0, 0};

        auto [lTake, lSkip] = dfs(node->left);
        auto [rTake, rSkip] = dfs(node->right);

        int take = node->val + lSkip + rSkip;
        int skip = max(lTake, lSkip) + max(rTake, rSkip);
        return {take, skip};
    }
};