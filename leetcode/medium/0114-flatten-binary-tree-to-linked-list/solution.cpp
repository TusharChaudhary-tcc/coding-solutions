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
    void Preorder(TreeNode* root, vector<int> &temp){
        if(root==NULL){
            return;
        }
        temp.push_back(root->val);
        Preorder(root->left, temp);
        Preorder(root->right, temp);
    }
    TreeNode* insert(TreeNode* curr, int data){
        curr->left=NULL;
        TreeNode* x=new TreeNode(data);
        curr->right=x;
        return curr->right;
    }
    void flatten(TreeNode* root) {
        if(root==NULL){
            return;
        }
        vector<int> temp;
        Preorder(root, temp);
        TreeNode* curr=root;
        curr->val=temp[0];
        int i=1;
        while(i<temp.size()){
            curr=insert(curr, temp[i]);
            i++;
        }


    }
};