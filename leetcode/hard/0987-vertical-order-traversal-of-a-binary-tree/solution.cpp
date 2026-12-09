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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        if(root==NULL){
            return {};
        }
        vector<vector<int>> ans;
        queue<tuple<TreeNode*, int, int>> Q;
        map<int, map<int, multiset<int>>> M;
        Q.push({root, 0, 0});
        while(!Q.empty()){
            int n=Q.size();
            for(int i=0; i<n; i++){
                auto temp=Q.front();
                Q.pop();
                TreeNode* node=get<0>(temp);
                int hd=get<1>(temp);
                int level=get<2>(temp);
                M[hd][level].insert(node->val);
                if(node->left!=NULL){
                    Q.push({node->left, hd-1, level+1});
                }
                if(node->right!=NULL){
                    Q.push({node->right, hd+1, level+1});
                }
            }
        }
        for(auto a:M){
            vector<int> col;
            for(auto b:a.second){
                for(auto c: b.second){
                    col.push_back(c);
                }
            }
            ans.push_back(col);
        }
        return ans;
    }
};