# Count Complete Binary Tree Nodes

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

# Count Complete Binary Tree Nodes
Easy
0/40
Average time to solve is 10m
Contributed by
Prateek
20 upvotes
Asked in companies
## Problem statement
Send feedback

Given a complete binary tree, you are supposed to return the number of nodes in the given tree.

In a complete binary tree every level, except possibly the last, is completely filled, and all nodes in the last level are as far left as possible.

 **For example:** ```
For the binary trees in the image below.

```

```
The left tree in the image is not a complete binary tree that’s why it is invalid and the right tree in the image is a valid complete binary tree which contains total 6 nodes.

```
Detailed explanation (Input/output format, Notes, Images)
 **Constraints:** ```
1 <= T <= 100
0 <= N <= 3000
0 <= val <= 10^5

Where ‘T’ is the number of test cases, and ‘N’ is the total number of nodes in the binary tree, and “val” is the value of the binary tree node

Time Limit: 1 sec

```
 **Sample Input 1:** ```
2
1 2 3 4 -1 -1 -1 -1 -1
1 2 -1 -1 -1

``` **Sample Output 1:** ```
4 
2 

``` **Explanation of Sample Input 1:** ```
For the first test case, the total number of nodes is 4.

For the second test case, the total number of nodes is 2.

``` **Sample Input 2:** ```
2
2 1 -1 -1 -1
0 1 2 4 5 3 6 7 -1 -1 -1 -1 -1 -1 -1 -1 -1

``` **Sample Output 2:** ```
2
8 

``` **Explanation of Sample Input 2:** ```
For the first test case, the total number of nodes is 2.

For the second test case, the total number of nodes is 8.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-27T13:50:08.416Z  

```cpp
#include <bits/stdc++.h> 
/************************************************************

Following is the Binary Tree node class
    
template <typename T = int>
class TreeNode
{
public:
    T data;
    TreeNode<T> *left;
    TreeNode<T> *right;

    TreeNode(T val)
    {
        this->data = val;
        left = NULL;
        right = NULL;
    }

    ~TreeNode()
    {
        if (left != NULL)
        {
            delete left;
        }
        if (right != NULL)
        {
            delete right;
        }
    }
};

************************************************************/

int countNodes(TreeNode<int> *root)
{
    //    Write your code here.
    if(root==NULL){
        return 0;
    }
    return 1 + countNodes(root->left) + countNodes(root->right);
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/count-complete-binary-tree-nodes_982774?leftPanelTabValue=SUBMISSION)