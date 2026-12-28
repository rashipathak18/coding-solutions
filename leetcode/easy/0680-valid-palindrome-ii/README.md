# Valid Palindrome II

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a string `s`, return `true` *if the* `s` *can be palindrome after deleting **at most one** character from it*.

 

Original
C++
 **Example 1:** 

```
Input: s = "aba"
Output: true

```

 **Example 2:** 

```
Input: s = "abca"
Output: true
Explanation: You could delete the character 'c'.

```

 **Example 3:** 

```
Input: s = "abc"
Output: false

```

 

 **Constraints:** 

- `1 <= s.length <= 105`
- `s` consists of lowercase English letters.

## Solution

**Language:** C++  
**Runtime:** 9 ms (beats 32.93%)  
**Memory:** 26.6 MB (beats 19.14%)  
**Submitted:** 2026-12-28T03:52:23.168Z  

```cpp
class Solution {
public:
    bool check(string s, int left, int right) {
        while(left < right) {
            if(s[left] != s[right])
                return false;

            left++;
            right--;
        }

        return true;
    }

    bool validPalindrome(string s) {
        int left = 0, right = s.size() - 1;

        while(left < right) {
            if(s[left] != s[right]) {
                return check(s, left + 1, right) ||
                       check(s, left, right - 1);
            }

            left++;
            right--;
        }

        return true;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/valid-palindrome-ii/)