# Maximal Score After Applying K Operations

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given a **0-indexed** integer array `nums` and an integer `k`. You have a **starting score** of `0`.

In one **operation** :

- choose an index `i` such that `0 <= i < nums.length`,
- increase your **score** by `nums[i]`, and
- replace `nums[i]` with `ceil(nums[i] / 3)`.

Return *the maximum possible **score** you can attain after applying **exactly*** `k` *operations*.

The ceiling function `ceil(val)` is the least integer greater than or equal to `val`.

 

Original
C++
 **Example 1:** 

```
Input: nums = [10,10,10,10,10], k = 5
Output: 50
Explanation: Apply the operation to each array element exactly once. The final score is 10 + 10 + 10 + 10 + 10 = 50.

```

 **Example 2:** 

```
Input: nums = [1,10,3,3,3], k = 3
Output: 17
Explanation: You can do the following operations:
Operation 1: Select i = 1, so nums becomes [1,4,3,3,3]. Your score increases by 10.
Operation 2: Select i = 1, so nums becomes [1,2,3,3,3]. Your score increases by 4.
Operation 3: Select i = 2, so nums becomes [1,2,1,3,3]. Your score increases by 3.
The final score is 10 + 4 + 3 = 17.

```

 

 **Constraints:** 

- `1 <= nums.length, k <= 105`
- `1 <= nums[i] <= 109`

## Solution

**Language:** C++  
**Runtime:** 87 ms (beats 53.94%)  
**Memory:** 79.9 MB (beats 31.99%)  
**Submitted:** 2026-12-23T17:32:30.163Z  

```cpp
class Solution {
public:
    long long maxKelements(vector<int>& nums, int k) {
        long long ans=0;
        priority_queue<int> PQ;
        for(int i=0; i<nums.size(); i++){
            PQ.push(nums[i]);
        }

        while(k--){
            double curr=PQ.top();
            ans+=curr;
            PQ.pop();
            PQ.push(ceil(curr/3));
        }

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/maximal-score-after-applying-k-operations/)