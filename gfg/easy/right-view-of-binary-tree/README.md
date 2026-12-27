# Right View of Binary Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given the **root** of a binary Tree. Return the right view of the binary tree. The right view of a Binary Tree is the set of nodes visible when the tree is viewed from the **right** side.

 **Examples :** 

```
Input: root = [1, 2, 3, N, N, 4, 5]
     
Output: [1, 3, 5]

``` ```
Input: root = [1, 2, 3, 4, N, N, N, N, 5]
     
Output: [1, 3, 4, 5]
``` ```
Input: root = [3]    
  
Output: [3]
```

## Solution

**Language:** C++  
**Runtime:** 0.05 s  
**Memory:** N/A  
**Submitted:** 2026-12-27T14:55:56.050Z  

```cpp
/*
Definition for Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    vector<int> rightView(Node *root) {
        //  code here
        if(root==NULL){
            return {};
        }
        vector<int> ans;
        queue<Node*> Q;
        Q.push(root);
        while(!Q.empty()){
            int n=Q.size();
            for(int i=0; i<n; i++){
                Node* temp=Q.front();
                Q.pop();
                if(i==n-1){
                    ans.push_back(temp->data);
                }
                if(temp->left!=NULL){
                    Q.push(temp->left);
                }
                if(temp->right!=NULL){
                    Q.push(temp->right);
                }
            }
        }
        return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/right-view-of-binary-tree/1)