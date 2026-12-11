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
    void helper(TreeNode* p, vector<int> &vec){
        if(p==NULL){
            return;
        }
        helper(p->left, vec);
        vec.push_back(p->val);
        helper(p->right, vec);
    }
    int kthSmallest(TreeNode* root, int k) {
        vector<int> vec;

        helper(root, vec);

        return vec[k-1];
    }
};