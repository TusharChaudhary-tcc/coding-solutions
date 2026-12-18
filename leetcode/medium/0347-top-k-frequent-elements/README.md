# Top K Frequent Elements

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums` and an integer `k`, return *the* `k` *most frequent elements*. You may return the answer in **any order**.

 

Original
C++
 **Example 1:** 

 **Input:** nums = [1,1,1,2,2,3], k = 2

 **Output:** [1,2]

 **Example 2:** 

 **Input:** nums = [1], k = 1

 **Output:** [1]

 **Example 3:** 

 **Input:** nums = [1,2,1,2,1,2,3,1,3,2], k = 2

 **Output:** [1,2]

 

 **Constraints:** 

- `1 <= nums.length <= 105`
- `-104 <= nums[i] <= 104`
- `k` is in the range `[1, the number of unique elements in the array]`.
- It is **guaranteed** that the answer is **unique**.

 

 **Follow up:** Your algorithm's time complexity must be better than `O(n log n)`, where n is the array's size.

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 83.15%)  
**Memory:** 18.1 MB (beats 46.44%)  
**Submitted:** 2026-12-18T07:53:20.297Z  

```cpp
class Solution {
public:
static bool cmp(pair<int, int>x, pair<int, int>y)
{
    return x.first > y.first;
}
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>m;
        for(int i = 0; i < nums.size(); i++)
        m[nums[i]] = m[nums[i]]+1;

        // vector<pair<int, int>>temp;
        // for(auto i:m)
        // {
        //     temp.push_back({i.second, i.first});
        // }
        // sort(temp.begin(), temp.end(), cmp);

        // vector<int>answer;
        // for(int i = 0 ; i < k; i++)
        // {
        //     pair<int, int>p;
        //     p = temp[i];
        //     answer.push_back(p.second);
        // }

        priority_queue<pair<int,int>> pq;
        for(auto i:m){
            pq.push({i.second, i.first});
        }
        vector<int>answer;
        for(int i = 0 ; i < k; i++)
        {
            pair<int, int>p=pq.top();
            pq.pop();
            answer.push_back(p.second);
        }



        return answer;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/top-k-frequent-elements/)