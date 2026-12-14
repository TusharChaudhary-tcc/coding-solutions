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
    vector<int> helper(TreeNode* root){
        queue<pair<TreeNode*, long long>> Q;
        vector<int> vec;
        if(root==NULL){
            return vec;
        }
        Q.push({root, 0});
        while(!Q.empty()){
            int n=Q.size();
            long long base=Q.front().second;
            long long firstIndex=0;
            long long lastIndex=0;
            for(int i=0; i<n; i++){
                auto temp=Q.front();
                Q.pop();
                TreeNode* x=temp.first;
                long long index=temp.second-base;
                if(i==0){
                    firstIndex=index;
                }
                if(i==n-1){
                    lastIndex=index;
                }
                
                if(x->left!=NULL){
                    Q.push({x->left, 2*index+1});

                }
                if(x->right!=NULL){
                    Q.push({x->right, 2*index+2});
                }
            }
            long long width=lastIndex-firstIndex+1;
            vec.push_back(width);
        }

        return vec;
    }
    int widthOfBinaryTree(TreeNode* root) {
        vector<int> vec=helper(root);

        int max=0;
        for(int i=0; i<vec.size(); i++){
            if(vec[i]>max){
                max=vec[i];
            }
        }
        return max;


    }
};