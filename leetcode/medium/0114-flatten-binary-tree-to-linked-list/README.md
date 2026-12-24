# Flatten Binary Tree to Linked List

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `root` of a binary tree, flatten the tree into a "linked list":

- The "linked list" should use the same `TreeNode` class where the `right` child pointer points to the next node in the list and the `left` child pointer is always `null`.
- The "linked list" should be in the same order as a **pre-order** **traversal** of the binary tree.

 

 **Example 1:** 

```
Input: root = [1,2,5,3,4,null,6]
Output: [1,null,2,null,3,null,4,null,5,null,6]

```

 **Example 2:** 

```
Input: root = []
Output: []

```

 **Example 3:** 

```
Input: root = [0]
Output: [0]

```

 

 **Constraints:** 

- The number of nodes in the tree is in the range `[0, 2000]`.
- `-100 <= Node.val <= 100`

 

 **Follow up:** Can you flatten the tree in-place (with `O(1)` extra space)?

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 15.39%)  
**Memory:** 17.8 MB (beats 13.61%)  
**Submitted:** 2026-12-24T17:56:10.001Z  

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
    void Preorder(TreeNode* root, vector<int> &temp){
        if(root==NULL){
            return;
        }
        temp.push_back(root->val);
        Preorder(root->left, temp);
        Preorder(root->right, temp);
    }
    TreeNode* insert(TreeNode* curr, int data){
        curr->left=NULL;
        TreeNode* x=new TreeNode(data);
        curr->right=x;
        return curr->right;
    }
    void flatten(TreeNode* root) {
        if(root==NULL){
            return;
        }
        vector<int> temp;
        Preorder(root, temp);
        TreeNode* curr=root;
        curr->val=temp[0];
        int i=1;
        while(i<temp.size()){
            curr=insert(curr, temp[i]);
            i++;
        }


    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/flatten-binary-tree-to-linked-list/)