# Validate Binary Search Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `root` of a binary tree,  *determine if it is a valid binary search tree (BST)*.

A  **valid BST**  is defined as follows:

- The left subtree of a node contains only nodes with keys strictly less than the node's key.
- The right subtree of a node contains only nodes with keys strictly greater than the node's key.
- Both the left and right subtrees must also be binary search trees.

 

 **Example 1:** 

```
Input: root = [2,1,3]
Output: true

```

 **Example 2:** 

```
Input: root = [5,1,4,null,null,3,6]
Output: false
Explanation: The root node's value is 5 but its right child's value is 4.

```

 

 **Constraints:** 

- The number of nodes in the tree is in the range [1, 104].
- -231 <= Node.val <= 231 - 1

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 11.94%)  
**Memory:** 22.1 MB (beats 6.73%)  
**Submitted:** 2026-12-12T14:41:55.768Z  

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
```

---

[View on LeetCode](https://leetcode.com/problems/validate-binary-search-tree/)