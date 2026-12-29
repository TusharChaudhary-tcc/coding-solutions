# Delete Greatest Value in Each Row

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given an `m x n` matrix `grid` consisting of positive integers.

Perform the following operation until `grid` becomes empty:

- Delete the element with the greatest value from each row. If multiple such elements exist, delete any of them.
- Add the maximum of deleted elements to the answer.

 **Note** that the number of columns decreases by one after each operation.

Return *the answer after performing the operations described above*.

 

Original
C++
 **Example 1:** 

```
Input: grid = [[1,2,4],[3,3,1]]
Output: 8
Explanation: The diagram above shows the removed values in each step.
- In the first operation, we remove 4 from the first row and 3 from the second row (notice that, there are two cells with value 3 and we can remove any of them). We add 4 to the answer.
- In the second operation, we remove 2 from the first row and 3 from the second row. We add 3 to the answer.
- In the third operation, we remove 1 from the first row and 1 from the second row. We add 1 to the answer.
The final answer = 4 + 3 + 1 = 8.

```

 **Example 2:** 

```
Input: grid = [[10]]
Output: 10
Explanation: The diagram above shows the removed values in each step.
- In the first operation, we remove 10 from the first row. We add 10 to the answer.
The final answer = 10.

```

 

 **Constraints:** 

- `m == grid.length`
- `n == grid[i].length`
- `1 <= m, n <= 50`
- `1 <= grid[i][j] <= 100`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 12.7 MB (beats 93.75%)  
**Submitted:** 2026-12-29T16:48:02.487Z  

```cpp
class Solution {
public:
    int deleteGreatestValue(vector<vector<int>>& grid) {
        int ans=0;
        for(auto &a: grid){
            sort(a.begin(), a.end(), greater<int>());
        }

        while(grid[0].size()>0){
            int num=0;
            for(auto &a:grid){
                int max=a[0];
                if(max>num){
                    num=max;
                }
                a.erase(a.begin());
            }
            ans+=num;
        }
        return ans;

    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/delete-greatest-value-in-each-row/)