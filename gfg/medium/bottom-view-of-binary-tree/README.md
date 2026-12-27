# Bottom View of Binary Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a binary tree, and your task is to return its bottom view. The bottom view of a binary tree is the set of nodes visible when the tree is viewed from the bottom.

 **Note:** If there are multiple bottom-most nodes for a horizontal distance from the root, then the latter one in the level order traversal is considered.

 **Examples :** 

```
Input: root = [1, 2, 3, 4, 5, N, 6]
    
Output: [4, 2, 5, 3, 6]
Explanation: The Green nodes represent the bottom view of below binary tree.
    

``` ```
Input: root = [20, 8, 22, 5, 3, 4, 25, N, N, 10, 14, N, N, 28, N]
    
Output: [5, 10, 4, 28, 25]
Explanation: The Green nodes represent the bottom view of below binary tree.
    
```

## Solution

**Language:** C++  
**Runtime:** 0.07 s  
**Memory:** N/A  
**Submitted:** 2026-12-27T14:45:33.498Z  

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
    vector<int> bottomView(Node *root) {
        // code here
        if(root==NULL){
            return {};
        }
        vector<int> ans;
        map<int, int> M;
        queue<pair<Node*, int>> Q;
        Q.push({root, 0});
        while(!Q.empty()){
            int n=Q.size();
            for(int i=0; i<n; i++){
                auto temp=Q.front();
                Q.pop();
                Node* x=temp.first;
                int hd=temp.second;
                M[hd]=x->data;
                if(x->left!=NULL){
                    Q.push({x->left, hd-1});
                }
                if(x->right!=NULL){
                    Q.push({x->right, hd+1});
                }
            }
        }
        for(auto a:M){
            ans.push_back(a.second);
        }
        
        return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/bottom-view-of-binary-tree/1)