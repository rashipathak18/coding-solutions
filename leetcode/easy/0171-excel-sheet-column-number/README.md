# Excel Sheet Column Number

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a string `columnTitle` that represents the column title as appears in an Excel sheet, return *its corresponding column number*.

For example:

```
A -> 1
B -> 2
C -> 3
...
Z -> 26
AA -> 27
AB -> 28 
...

```

 

Original
C++
 **Example 1:** 

```
Input: columnTitle = "A"
Output: 1

```

 **Example 2:** 

```
Input: columnTitle = "AB"
Output: 28

```

 **Example 3:** 

```
Input: columnTitle = "ZY"
Output: 701

```

 

 **Constraints:** 

- `1 <= columnTitle.length <= 7`
- `columnTitle` consists only of uppercase English letters.
- `columnTitle` is in the range `["A", "FXSHRXW"]`.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 8.6 MB (beats 50.32%)  
**Submitted:** 2026-12-28T02:55:38.041Z  

```cpp
class Solution {
public:
    int titleToNumber(string columnTitle) {
        int ans = 0;

        for(char ch : columnTitle) {
            ans = ans * 26 + (ch - 'A' + 1);
        }

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/excel-sheet-column-number/)