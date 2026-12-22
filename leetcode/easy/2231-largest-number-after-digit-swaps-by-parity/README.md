# Largest Number After Digit Swaps by Parity

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given a positive integer `num`. You may swap any two digits of `num` that have the same **parity** (i.e. both odd digits or both even digits).

Return *the **largest** possible value of* `num` *after **any** number of swaps.* 

 

Original
C++
 **Example 1:** 

```
Input: num = 1234
Output: 3412
Explanation: Swap the digit 3 with the digit 1, this results in the number 3214.
Swap the digit 2 with the digit 4, this results in the number 3412.
Note that there may be other sequences of swaps but it can be shown that 3412 is the largest possible number.
Also note that we may not swap the digit 4 with the digit 1 since they are of different parities.

```

 **Example 2:** 

```
Input: num = 65875
Output: 87655
Explanation: Swap the digit 8 with the digit 6, this results in the number 85675.
Swap the first digit 5 with the digit 7, this results in the number 87655.
Note that there may be other sequences of swaps but it can be shown that 87655 is the largest possible number.

```

 

 **Constraints:** 

- `1 <= num <= 109`

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 38.39%)  
**Memory:** 8.4 MB (beats 56.89%)  
**Submitted:** 2026-12-22T16:59:15.624Z  

```cpp
class Solution {
public:
    int largestInteger(int num) {
        vector<int> check;
        int ans=0;
        int temp=num;
        while(temp>0){
            check.push_back(temp%10);
            temp/=10;
        }
        int n=check.size();
        reverse(check.begin(), check.end());
        vector<int> Even;
        vector<int> Odd;
        for(int i=0; i<n; i++){
            if(check[i]%2==0){
                Even.push_back(check[i]);
            }
            else{
                Odd.push_back(check[i]);
            }
        }
        sort(Even.begin(), Even.end());
        sort(Odd.begin(), Odd.end());
        for(int i=0; i<check.size(); i++){
            if(check[i]%2==0){
                int x=Even.back();
                Even.pop_back();
                ans=(ans*10)+x;
            }
            else{
                int y=Odd.back();
                Odd.pop_back();
                ans=(ans*10)+y;
            }
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/largest-number-after-digit-swaps-by-parity/)