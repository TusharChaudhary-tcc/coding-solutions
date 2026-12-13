# Predecessor and Successor in BST

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a Binary Search Tree (BST) and an integer key, find the inorder predecessor and inorder successor of the given key.

- The inorder predecessor is the node with the largest value smaller than the given key.
- The inorder successor is the node with the smallest value greater than the given key.

If the predecessor or successor does not exist, return NULL for that position.

 **Note:**  The key may or may not be present in the BST.

 **Examples :** 

```
Input: root = [50, 30, 70, 20, 40, 60, 80], key = 65

Output: [60, 70]
Explanation: In the given BST the inorder predecessor of 65 is 60 and inorder successor of 65 is 70.

```

```
Input: root = [8, 1, 9, N, 4, N, 10, 3], key = 8
 
Output: [4, 9]
Explanation: In the given BST the inorder predecessor of 8 is 4 and inorder successor of 8 is 9.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T16:25:06.985Z  

```cpp
/* Structure of a Binary Search Tree node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int x) {
        data = x;
        left = nullptr;
        right = nullptr;
    }
}; */

class Solution {
  public:
    Node* BSTMin(Node* root){
        while(root->left!=NULL){
            root=root->left;
        }
        return root;
    }
    Node* BSTMax(Node* root){
        while(root->right!=NULL){
            root=root->right;
        }
        return root;
    }
    Node* predecessor(Node* root, int key){
        Node* pred=NULL;
        while(root!=NULL){
            if(root->data<key){
                pred=root;
                root=root->right;

            }
            else if(root->data>key){
                root=root->left;
            }
            else{
                if(root->left!=NULL){
                    pred=BSTMax(root->left);
                }
                break;
            }
        }
        return pred;
    }
    Node* successor(Node* root, int key){
        Node* succ=NULL;
        while(root!=NULL){
            if(root->data > key){
                succ=root;
                root=root->left;
            }
            else if(root->data < key){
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
    vector<Node*> findPreSuc(Node* root, int key) {
        // code here
        vector<Node*> ans;

        Node* pred=predecessor(root, key);
        Node* succ=successor(root, key);

        ans.push_back(pred);
        ans.push_back(succ);

        return ans;

    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/predecessor-and-successor/1)