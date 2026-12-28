# Convert a Number to Hexadecimal

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a 32-bit integer `num`, return *a string representing its hexadecimal representation*. For negative integers, two’s complement method is used.

All the letters in the answer string should be lowercase characters, and there should not be any leading zeros in the answer except for the zero itself.

 **Note:** You are not allowed to use any built-in library method to directly solve this problem.

 

Original
C++
 **Example 1:** 

```
Input: num = 26
Output: "1a"

```

 **Example 2:** 

```
Input: num = -1
Output: "ffffffff"

```

 

 **Constraints:** 

- `-231 <= num <= 231 - 1`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 7.7 MB (beats 70.94%)  
**Submitted:** 2026-12-28T03:33:33.095Z  

```cpp
class Solution {
public:
    string toHex(int num) {
        if(num == 0)
            return "0";

        unsigned int n = num;
        string ans = "";
        string hex = "0123456789abcdef";

        while(n > 0) {
            int rem = n & 15;
            ans += hex[rem];
            n >>= 4;
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/convert-a-number-to-hexadecimal/)