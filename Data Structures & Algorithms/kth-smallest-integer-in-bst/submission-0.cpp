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
    int ans=-1;
    void go(TreeNode* root, int &k){
        if(!root || k==0)return;
        go(root->left,k);
        if(k==0)return;
        if(--k==0){ans=root->val;return;}
        go(root->right,k);
    }
    int kthSmallest(TreeNode* root, int k) {
        go(root,k);
        return ans;
        
    }
};
