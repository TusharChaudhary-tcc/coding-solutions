# Top K Frequent Words

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array of strings `words` and an integer `k`, return *the* `k` *most frequent strings*.

Return the answer **sorted** by **the frequency** from highest to lowest. Sort the words with the same frequency by their **lexicographical order**.

 

Original
C++
 **Example 1:** 

```
Input: words = ["i","love","leetcode","i","love","coding"], k = 2
Output: ["i","love"]
Explanation: "i" and "love" are the two most frequent words.
Note that "i" comes before "love" due to a lower alphabetical order.

```

 **Example 2:** 

```
Input: words = ["the","day","is","sunny","the","the","the","sunny","is","is"], k = 4
Output: ["the","is","sunny","day"]
Explanation: "the", "is", "sunny" and "day" are the four most frequent words, with the number of occurrence being 4, 3, 2 and 1 respectively.

```

 

 **Constraints:** 

- `1 <= words.length <= 500`
- `1 <= words[i].length <= 10`
- `words[i]` consists of lowercase English letters.
- `k` is in the range `[1, The number of **unique** words[i]]`

 

 **Follow-up:** Could you solve it in `O(n log(k))` time and `O(n)` extra space?

## Solution

**Language:** C++  
**Runtime:** 5 ms (beats 47.56%)  
**Memory:** 18.2 MB (beats 23.60%)  
**Submitted:** 2026-12-19T17:59:54.769Z  

```cpp
class Solution {
public:
    struct cmp{
        bool operator()(pair<string, int> a, pair<string, int> b){
            if(a.second==b.second){
                return a.first>b.first;
            }
            return a.second<b.second;
        }
    };
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string, int> M;
        for(auto a: words){
            M[a]++;
        }

        priority_queue<pair<string, int>, vector<pair<string, int>>, cmp> PQ;
        for(auto a: M){
            PQ.push(a);
        }

        vector<string> ans;
        for(int i=0; i<k; i++){
            pair<string, int> p=PQ.top();
            PQ.pop();
            ans.push_back(p.first);
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/top-k-frequent-words/)