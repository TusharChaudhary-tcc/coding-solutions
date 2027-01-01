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
**Runtime:** 0 ms  
**Memory:** 7.7 MB  
**Submitted:** 2027-01-01T18:16:47.197Z  

```cpp
class Solution {
public:
    int factorial(int n){
        int fact=1;
        for(int i=1; i<=n; i++){
            fact*=i;
        }

        return fact;
    }
    int numTrees(int n) {
        // Formula is (2n C n) /n+1        C is combination fromula nCr

        return (factorial(2*n) / (factorial(n)*factorial(n)) ) / (n+1);
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/unique-binary-search-trees/)