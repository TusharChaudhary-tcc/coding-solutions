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
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        TreeNode* x=new TreeNode(val);
        if(root==NULL){
            root=x;
            return root;
        }
        TreeNode* P=root;
        TreeNode* Q=NULL;
        while(P!=NULL){
            Q=P;
            if(val < P->val){
                P=P->left;
            }
            else{
                P=P->right;
            }
        }
        if(val < Q->val){
            Q->left=x;
        }
        if(val > Q->val){
            Q->right=x;
        }
        
        return root;
    }
};