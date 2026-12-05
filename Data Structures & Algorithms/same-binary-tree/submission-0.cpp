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
    void go(TreeNode* p, TreeNode* q){
        if(!p && !q)return;

        if(!p || !q || p->val != q->val ){
            flag=false;
            return;
        }
        go(p->right,q->right);
        go(p->left,q->left);

    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        go(p,q);
        return flag;
        
    }
};
