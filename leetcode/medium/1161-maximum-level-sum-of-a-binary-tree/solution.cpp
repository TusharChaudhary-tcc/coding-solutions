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
    int helper(TreeNode* root){
        if(root==NULL){
            return 1;
        }
        queue<TreeNode*> Q;
        Q.push(root);
        int count=0;
        int level=0;
        int maxSum=INT_MIN;
        while(!Q.empty()){
            int n=Q.size();
            int sum=0;
            count++;
            for(int i=0; i<n; i++){
                TreeNode* temp=Q.front();
                Q.pop();
                sum+=temp->val;
                if(temp->left!=NULL){
                    Q.push(temp->left);
                }
                if(temp->right!=NULL){
                    Q.push(temp->right);
                }
            }
            if(sum>maxSum){
                maxSum=sum;
                level=count;
            }
        }

        return level;
    }
    int maxLevelSum(TreeNode* root) {
        return helper(root);
    }
};