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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        if(root==NULL){
            return {};
        }
        vector<vector<int>> ans;
        queue<TreeNode*> Q;
        Q.push(root);
        int check=0;
        while(!Q.empty()){
            check++;
            vector<int> level;
            int n=Q.size();
            for(int i=0; i<n; i++){
                    TreeNode* temp=Q.front();
                    Q.pop();
                    level.push_back(temp->val);
                    if(temp->left!=NULL){
                        Q.push(temp->left);
                    }
                    if(temp->right!=NULL){
                        Q.push(temp->right);
                    }
                }
            if(check%2==0){
               reverse(level.begin(), level.end());
            }

            ans.push_back(level);
        }

        return ans;
    }
};