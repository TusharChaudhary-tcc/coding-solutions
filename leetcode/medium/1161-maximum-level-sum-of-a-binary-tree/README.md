# Maximum Level Sum of a Binary Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `root` of a binary tree, the level of its root is `1`, the level of its children is `2`, and so on.

Return the **smallest** level `x` such that the sum of all the values of nodes at level `x` is **maximal**.

 

 **Example 1:** 

```
Input: root = [1,7,0,7,-8,null,null]
Output: 2
Explanation: 
Level 1 sum = 1.
Level 2 sum = 7 + 0 = 7.
Level 3 sum = 7 + -8 = -1.
So we return the level with the maximum sum which is level 2.

```

 **Example 2:** 

```
Input: root = [989,null,10250,98693,-89388,null,null,null,-32127]
Output: 2

```

 

 **Constraints:** 

- The number of nodes in the tree is in the range `[1, 104]`.
- `-105 <= Node.val <= 105`

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 94.58%)  
**Memory:** 109.5 MB (beats 34.92%)  
**Submitted:** 2026-12-28T16:07:48.469Z  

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
    int helper(TreeNode* root){
        if(root==NULL){
            return 1;
        }
        queue<TreeNode*> Q;
        Q.push(root);
        int count=0;
        int level=0;
        int maxSum=INT_MIN;
        while(!Q.empty()){
            int n=Q.size();
            int sum=0;
            count++;
            for(int i=0; i<n; i++){
                TreeNode* temp=Q.front();
                Q.pop();
                sum+=temp->val;
                if(temp->left!=NULL){
                    Q.push(temp->left);
                }
                if(temp->right!=NULL){
                    Q.push(temp->right);
                }
            }
            if(sum>maxSum){
                maxSum=sum;
                level=count;
            }
        }

        return level;
    }
    int maxLevelSum(TreeNode* root) {
        return helper(root);
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/maximum-level-sum-of-a-binary-tree/)