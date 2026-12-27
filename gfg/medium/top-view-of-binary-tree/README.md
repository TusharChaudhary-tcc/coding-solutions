# Top View of Binary Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a binary tree, task is to return its top view. The top view of a binary tree is the set of nodes visible when the tree is viewed from the top.

- Return the nodes from the leftmost node to the rightmost node.
- If multiple nodes overlap at the same horizontal position, only the topmost (closest to the root) node is included in the view. 

 **Examples:** 

```
Input: root = [1, 2, 3]
Output: [2, 1, 3]
Explanation: The Green colored nodes represents the top view in the below Binary tree.
 
``` ```
Input: root = [10, 20, 30, 40, 60, 90, 100]
Output: [40, 20, 10, 30, 100]
Explanation: The Green colored nodes represents the top view in the below Binary tree.

```

## Solution

**Language:** C++  
**Runtime:** 0.07 s  
**Memory:** N/A  
**Submitted:** 2026-12-27T14:38:14.166Z  

```cpp
/* 
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
}; */

class Solution {
  public:
    vector<int> topView(Node *root) {
        if(root==NULL){
            return {};
        }
        vector<int> ans;
        map<int, int> M;
        queue<pair<Node*,int>> Q;
        Q.push({root, 0});
        while(!Q.empty()){
            int n=Q.size();
            for(int i=0; i<n; i++){
                auto temp=Q.front();
                Q.pop();
                Node* x=temp.first;
                int hd=temp.second;
                if(M.find(hd)==M.end()){
                    M[hd]=x->data;
                }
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

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/top-view-of-binary-tree/1)