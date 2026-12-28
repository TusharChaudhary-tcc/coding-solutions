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
    void tree1(TreeNode* root, vector<int> &ans){
        if(root==NULL){
            return;
        }
        tree1(root->left, ans);
        ans.push_back(root->val);
        tree1(root->right, ans);
    }
    void tree2(TreeNode* root, vector<int> &ans){
        if(root==NULL){
            return;
        }
        tree2(root->left, ans);
        ans.push_back(root->val);
        tree1(root->right, ans);
    }
    vector<int> getAllElements(TreeNode* root1, TreeNode* root2) {
        vector<int> ans;
        tree1(root1, ans);
        tree2(root2, ans);
        
        sort(ans.begin(), ans.end());

        return ans;
    }
};