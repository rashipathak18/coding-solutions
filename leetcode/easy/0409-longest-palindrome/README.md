# Longest Palindrome

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a string `s` which consists of lowercase or uppercase letters, return the length of the **longest palindrome**  that can be built with those letters.

Letters are **case sensitive**, for example, `"Aa"` is not considered a palindrome.

 

Original
C++
 **Example 1:** 

```
Input: s = "abccccdd"
Output: 7
Explanation: One longest palindrome that can be built is "dccaccd", whose length is 7.

```

 **Example 2:** 

```
Input: s = "a"
Output: 1
Explanation: The longest palindrome that can be built is "a", whose length is 1.

```

 

 **Constraints:** 

- `1 <= s.length <= 2000`
- `s` consists of lowercase **and/or** uppercase English letters only.

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 14.12%)  
**Memory:** 9.2 MB (beats 68.81%)  
**Submitted:** 2026-12-28T03:35:21.093Z  

```cpp
class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char, int> mp;

        for(char ch : s) {
            mp[ch]++;
        }

        int ans = 0;
        bool odd = false;

        for(auto it : mp) {
            ans += (it.second / 2) * 2;

            if(it.second % 2 == 1)
                odd = true;
        }

        if(odd)
            ans++;

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-palindrome/)