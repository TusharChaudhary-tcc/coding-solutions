# Inorder Successor in BST

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a **root** of BST with distinct values and a node k in it, find the inorder successor of k. If there is no successor, return -1.

 **Examples :** 

```
Input: root = [2, 1, 3], k = 2
Output: 3 
Explanation: The inorder traversal is 1 2 3, so the successor of 2 is 3.

``` ```
Input: root = [20, 8, 22, 4, 12, N, N, N, N, 10, 14], k = 8     
Output: 10
Explanation: The inorder traversal is 4 8 10 12 14 20 22, so the successor of 8 is 10.

```

## Solution

**Language:** C++  
**Runtime:** 0.31 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T17:38:37.495Z  

```cpp
/* Structure of a Binary Search Tree node
class Node {
  public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    int BSTMin(Node* root){
        while(root->left!=NULL){
            root=root->left;
        }
        return root->data;
    }
    int helper(Node* root, int key){
        int succ=-1;
        while(root!=NULL){
            if(key<root->data){
                succ=root->data;
                root=root->left;
            }
            else if(key>root->data){
                root=root->right;
            }
            else{
                if(root->right!=NULL){
                    succ=BSTMin(root->right);
                }
                break;
            }
        }
        return succ;
    }
    int inOrderSuccessor(Node *root, Node *k) {
        // code here
        int key=k->data;
        return helper(root, key);
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/inorder-successor-in-bst/1)