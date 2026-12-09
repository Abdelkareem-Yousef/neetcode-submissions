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
    vector<vector<int>> ans;
    void go(TreeNode* root,int count){
        if(!root)return;
        if(count == ans.size()) ans.push_back({}); 
        ans[count].push_back(root->val);
        go(root->left,count+1);
        go(root->right,count+1);

    }
    vector<vector<int>> levelOrder(TreeNode* root) {
        go(root,0);
        return ans;
    }
};
