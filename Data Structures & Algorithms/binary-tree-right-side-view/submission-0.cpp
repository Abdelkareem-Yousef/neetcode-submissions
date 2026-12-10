class Solution {
public:
    vector<vector<int>> ans;
    void go(TreeNode* root, int depth) {
        if (!root) return;
        if (depth == ans.size()) ans.push_back({});
        ans[depth].push_back(root->val);
        go(root->left, depth + 1);
        go(root->right, depth + 1);
    }
    vector<int> rightSideView(TreeNode* root) {
        ans.clear();
        go(root, 0);
        vector<int> vec;
        for (auto& level : ans) vec.push_back(level.back());
        return vec;
    }
};