# Binary Search Tree : Insertion

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given a pointer to the root of a binary search tree and values to be inserted into the tree. Insert the values into their appropriate position in the binary search tree and return the root of the updated binary tree.
You just have to complete the function.

**Input Format**

You are given a function,

	Node * insert (Node * root ,int data) {
    
    }
    

**Constraints**

- No. of nodes in the  tree $\le$ 500

**Output Format**

Return the root of the binary search tree after inserting the value into the tree.

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-27T15:15:06.592Z  

```cpp


/* you only have to complete the function given below.  
Node is defined as  

class Node {
    public:
        int data;
        Node *left;
        Node *right;
        Node(int d) {
            data = d;
            left = NULL;
            right = NULL;
        }
};

*/



    Node * insert(Node * root, int data) {
        if(root==NULL){
            return new Node(data);
        }
        if(data<root->data){
            root->left=insert(root->left, data);
        }
        if(data>root->data){
            root->right=insert(root->right, data);
        }

        return root;
    }


```

---

[View on HackerRank](https://www.hackerrank.com/challenges/binary-search-tree-insertion/problem)