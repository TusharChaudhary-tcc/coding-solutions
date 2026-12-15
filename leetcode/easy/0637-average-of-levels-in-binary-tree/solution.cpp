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
    vector<double> helper(TreeNode* root){
        vector<double> vec;
        if(root==NULL){
            return vec;
        }
        queue<TreeNode*> Q;
        Q.push(root);
        while(!Q.empty()){
            int n=Q.size();
            double count=0;
            double sum=0;
            double average=0;
            for(int i=0; i<n; i++){
                TreeNode* temp=Q.front();
                Q.pop();
                count++;
                sum+=temp->val;
                if(temp->left!=NULL){
                    Q.push(temp->left);
                }
                if(temp->right!=NULL){
                    Q.push(temp->right);
                }
            }
            average=sum/count;
            vec.push_back(average);
        }

        return vec;
    }
    vector<double> averageOfLevels(TreeNode* root) {
        return helper(root);   
    }
};