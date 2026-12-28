# Degree of an Array

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a non-empty array of non-negative integers `nums`, the **degree** of this array is defined as the maximum frequency of any one of its elements.

Your task is to find the smallest possible length of a (contiguous) subarray of `nums`, that has the same degree as `nums`.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,2,2,3,1]
Output: 2
Explanation: 
The input array has a degree of 2 because both elements 1 and 2 appear twice.
Of the subarrays that have the same degree:
[1, 2, 2, 3, 1], [1, 2, 2, 3], [2, 2, 3, 1], [1, 2, 2], [2, 2, 3], [2, 2]
The shortest length is 2. So return 2.

```

 **Example 2:** 

```
Input: nums = [1,2,2,3,1,4,2]
Output: 6
Explanation: 
The degree is 3 because the element 2 is repeated 3 times.
So [2,2,3,1,4,2] is the shortest subarray, therefore returning 6.

```

 

 **Constraints:** 

- `nums.length` will be between 1 and 50,000.
- `nums[i]` will be an integer between 0 and 49,999.

## Solution

**Language:** C++  
**Runtime:** 9 ms (beats 86.91%)  
**Memory:** 30.1 MB (beats 36.39%)  
**Submitted:** 2026-12-28T03:53:56.765Z  

```cpp
class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        unordered_map<int, int> freq, first, last;

        for(int i = 0; i < nums.size(); i++) {
            int x = nums[i];

            if(first.find(x) == first.end())
                first[x] = i;

            last[x] = i;
            freq[x]++;
        }

        int degree = 0;
        int ans = nums.size();

        for(auto it : freq) {
            degree = max(degree, it.second);
        }

        for(auto it : freq) {
            if(it.second == degree) {
                ans = min(ans, last[it.first] - first[it.first] + 1);
            }
        }

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/degree-of-an-array/)