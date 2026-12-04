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
    bool flag=true;
    int height(TreeNode* root){
        if(!root || !flag)return 0;
        int l = height(root->left);
        int r = height(root->right);
        if(abs(r-l)>1)flag=false;
        return 1+max(r,l);
    }
    bool isBalanced(TreeNode* root) {
        height(root);
        return flag? true : false;
    }
};
