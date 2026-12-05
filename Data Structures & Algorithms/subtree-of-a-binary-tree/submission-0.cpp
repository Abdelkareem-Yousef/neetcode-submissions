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
    bool ans=false;
    bool flag=true;
    void go(TreeNode* p, TreeNode* q){
        if(!p && !q)return;

        if( (!p && q) || (p && !q)  || (p->val != q->val) ){
            flag=false;
            return ;
        }
        go(p->right,q->right);
        go(p->left,q->left);
         return ;
    }

    void walk(TreeNode* root, TreeNode* subRoot){
        if(!root)return;
        if(root->val == subRoot->val){
            flag = true;
            go(root,subRoot);
            if(ans || flag)ans=true;
        }
        walk(root->right,subRoot);
        walk(root->left,subRoot);

    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {

        walk(root,subRoot);
        return ans;
        
    }
};
