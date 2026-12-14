# Maximum Width of Binary Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `root` of a binary tree, return  *the  **maximum width**  of the given tree*.

The  **maximum width**  of a tree is the maximum  **width**  among all levels.

The  **width**  of one level is defined as the length between the end-nodes (the leftmost and rightmost non-null nodes), where the null nodes between the end-nodes that would be present in a complete binary tree extending down to that level are also counted into the length calculation.

It is  **guaranteed**  that the answer will in the range of a  **32-bit**  signed integer.

 

 **Example 1:** 

```
Input: root = [1,3,2,5,3,null,9]
Output: 4
Explanation: The maximum width exists in the third level with length 4 (5,3,null,9).

```

 **Example 2:** 

```
Input: root = [1,3,2,5,null,null,9,6,null,7]
Output: 7
Explanation: The maximum width exists in the fourth level with length 7 (6,null,null,null,null,null,7).

```

 **Example 3:** 

```
Input: root = [1,3,2,5]
Output: 2
Explanation: The maximum width exists in the second level with length 2 (3,2).

```

 

 **Constraints:** 

- The number of nodes in the tree is in the range [1, 3000].
- -100 <= Node.val <= 100

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 40.04%)  
**Memory:** 19.9 MB (beats 7.91%)  
**Submitted:** 2026-12-14T13:33:23.582Z  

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
    vector<int> helper(TreeNode* root){
        queue<pair<TreeNode*, long long>> Q;
        vector<int> vec;
        if(root==NULL){
            return vec;
        }
        Q.push({root, 0});
        while(!Q.empty()){
            int n=Q.size();
            long long base=Q.front().second;
            long long firstIndex=0;
            long long lastIndex=0;
            for(int i=0; i<n; i++){
                auto temp=Q.front();
                Q.pop();
                TreeNode* x=temp.first;
                long long index=temp.second-base;
                if(i==0){
                    firstIndex=index;
                }
                if(i==n-1){
                    lastIndex=index;
                }
                
                if(x->left!=NULL){
                    Q.push({x->left, 2*index+1});

                }
                if(x->right!=NULL){
                    Q.push({x->right, 2*index+2});
                }
            }
            long long width=lastIndex-firstIndex+1;
            vec.push_back(width);
        }

        return vec;
    }
    int widthOfBinaryTree(TreeNode* root) {
        vector<int> vec=helper(root);

        int max=0;
        for(int i=0; i<vec.size(); i++){
            if(vec[i]>max){
                max=vec[i];
            }
        }
        return max;


    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/maximum-width-of-binary-tree/)