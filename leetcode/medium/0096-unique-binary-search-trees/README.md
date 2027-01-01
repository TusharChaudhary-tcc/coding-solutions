# Unique Binary Search Trees

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer `n`, return *the number of structurally unique **BST'** s (binary search trees) which has exactly* `n` *nodes of unique values from* `1` *to* `n`.

 

Original
C++
 **Example 1:** 

```
Input: n = 3
Output: 5

```

 **Example 2:** 

```
Input: n = 1
Output: 1

```

 

 **Constraints:** 

- `1 <= n <= 19`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 7.9 MB (beats 63.70%)  
**Submitted:** 2027-01-01T18:49:24.225Z  

```cpp
class Solution {
public:
    int numTrees(int n) {
        long long ans=1;

        for(int i=1; i<=n; i++){
            ans=ans * (n+i) / i;
        }

        return ans / (n+1);
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/unique-binary-search-trees/)