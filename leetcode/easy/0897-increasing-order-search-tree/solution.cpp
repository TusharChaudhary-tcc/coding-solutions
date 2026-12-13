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
    void Inorder(TreeNode* root, vector<int> & vec){
        if(root==NULL){
            return;
        }
        Inorder(root->left, vec);
        vec.push_back(root->val);
        Inorder(root->right, vec);
    }
    TreeNode* insert(vector<int> vec){
        TreeNode* root=new TreeNode(vec[0]);
        TreeNode* temp=root;
        int i=1;
        while(i<vec.size()){
            temp->left=NULL;
            TreeNode* P=new TreeNode(vec[i]);
            temp->right=P;
            temp=temp->right;
            i++;
        }
        return root;
    }
    TreeNode* increasingBST(TreeNode* root) {
        vector<int> vec;
        Inorder(root, vec);
    
        return insert(vec);
    }
};