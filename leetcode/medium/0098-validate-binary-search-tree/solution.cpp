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
    // bool helper(TreeNode* root, long long min, long long max){
    //     if(root==NULL){
    //         return true;
    //     }  
    //     if(root->val<=min || root->val>=max){
    //         return false;
    //     }
    //     return helper(root->left, min, root->val) && helper(root->right, root->val, max);
    // }

    void helper(TreeNode* root, vector<int> &inorder){
        if(root==NULL){
            return;
        }
        helper(root->left, inorder);
        inorder.push_back(root->val);
        helper(root->right, inorder);
    }
    bool isValidBST(TreeNode* root) {
        // long long min=LLONG_MIN;
        // long long max=LLONG_MAX;
        // return helper(root, min, max);

        vector<int> inorder;
        helper(root, inorder);
        int i=1;
        while(i<inorder.size()){
            int prev=inorder[i-1];
            if(inorder[i]<=prev){
                return false;
            }
            i++;
        }

        return true;

    }
};