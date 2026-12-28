# Pascal's Triangle II

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer `rowIndex`, return the `rowIndexth` (**0-indexed**) row of the **Pascal's triangle**.

In **Pascal's triangle**, each number is the sum of the two numbers directly above it as shown:

 

Original
C++
 **Example 1:** 

```
Input: rowIndex = 3
Output: [1,3,3,1]

```

 **Example 2:** 

```
Input: rowIndex = 0
Output: [1]

```

 **Example 3:** 

```
Input: rowIndex = 1
Output: [1,1]

```

 

 **Constraints:** 

- `0 <= rowIndex <= 33`

 

 **Follow up:** Could you optimize your algorithm to use only `O(rowIndex)` extra space?

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 8.8 MB (beats 83.43%)  
**Submitted:** 2026-12-28T02:48:22.817Z  

```cpp
class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> ans(rowIndex + 1, 1);

        for(int i = 1; i <= rowIndex; i++) {
            for(int j = i - 1; j > 0; j--) {
                ans[j] = ans[j] + ans[j - 1];
            }
        }

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/pascals-triangle-ii/)