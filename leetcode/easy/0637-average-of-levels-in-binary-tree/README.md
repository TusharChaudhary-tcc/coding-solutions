# Average of Levels in Binary Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given the `root` of a binary tree, return *the average value of the nodes on each level in the form of an array*. Answers within `10-5` of the actual answer will be accepted.

 

 **Example 1:** 

```
Input: root = [3,9,20,null,null,15,7]
Output: [3.00000,14.50000,11.00000]
Explanation: The average value of nodes on level 0 is 3, on level 1 is 14.5, and on level 2 is 11.
Hence return [3, 14.5, 11].

```

 **Example 2:** 

```
Input: root = [3,9,20,15,7]
Output: [3.00000,14.50000,11.00000]

```

 

 **Constraints:** 

- The number of nodes in the tree is in the range `[1, 104]`.
- `-231 <= Node.val <= 231 - 1`

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 32.61%)  
**Memory:** 23.8 MB (beats 59.22%)  
**Submitted:** 2026-12-15T14:26:34.889Z  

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
    vector<double> helper(TreeNode* root){
        vector<double> vec;
        if(root==NULL){
            return vec;
        }
        queue<TreeNode*> Q;
        Q.push(root);
        while(!Q.empty()){
            int n=Q.size();
            double count=0;
            double sum=0;
            double average=0;
            for(int i=0; i<n; i++){
                TreeNode* temp=Q.front();
                Q.pop();
                count++;
                sum+=temp->val;
                if(temp->left!=NULL){
                    Q.push(temp->left);
                }
                if(temp->right!=NULL){
                    Q.push(temp->right);
                }
            }
            average=sum/count;
            vec.push_back(average);
        }

        return vec;
    }
    vector<double> averageOfLevels(TreeNode* root) {
        return helper(root);   
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/average-of-levels-in-binary-tree/)