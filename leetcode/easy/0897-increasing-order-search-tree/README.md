# Increasing Order Search Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given the `root` of a binary search tree, rearrange the tree in  **in-order**  so that the leftmost node in the tree is now the root of the tree, and every node has no left child and only one right child.

 

 **Example 1:** 

```
Input: root = [5,3,6,2,4,null,8,1,null,null,null,7,9]
Output: [1,null,2,null,3,null,4,null,5,null,6,null,7,null,8,null,9]

```

 **Example 2:** 

```
Input: root = [5,1,7]
Output: [1,null,5,null,7]

```

 

 **Constraints:** 

- The number of nodes in the given tree will be in the range [1, 100].
- 0 <= Node.val <= 1000

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 11.8 MB (beats 7.93%)  
**Submitted:** 2026-12-13T18:02:30.448Z  

```cpp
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
```

---

[View on LeetCode](https://leetcode.com/problems/increasing-order-search-tree/)