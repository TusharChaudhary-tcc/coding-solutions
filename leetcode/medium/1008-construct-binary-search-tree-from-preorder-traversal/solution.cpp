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
    TreeNode* BSTinsertion(TreeNode* T, int x){
        if(T==NULL){
            return new TreeNode(x);
        }
        else if(T->val<x){
            T->right=BSTinsertion(T->right, x);
        }
        else if(T->val>x){
            T->left=BSTinsertion(T->left, x);
        }
        return T;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        TreeNode* root=NULL;
        for(int i=0; i<preorder.size(); i++){
            root=BSTinsertion(root, preorder[i]);
        }

        return root;
    }
};