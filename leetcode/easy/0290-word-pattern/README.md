# Word Pattern

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a `pattern` and a string `s`, find if `s` follows the same pattern.

Here **follow** means a full match, such that there is a bijection between a letter in `pattern` and a **non-empty** word in `s`. Specifically:

- Each letter in `pattern` maps to **exactly** one unique word in `s`.
- Each unique word in `s` maps to **exactly** one letter in `pattern`.
- No two letters map to the same word, and no two words map to the same letter.

 

Original
C++
 **Example 1:** 

 **Input:** pattern = "abba", s = "dog cat cat dog"

 **Output:** true

 **Explanation:** 

The bijection can be established as:

- `'a'` maps to `"dog"`.
- `'b'` maps to `"cat"`.

 **Example 2:** 

 **Input:** pattern = "abba", s = "dog cat cat fish"

 **Output:** false

 **Example 3:** 

 **Input:** pattern = "aaaa", s = "dog cat cat dog"

 **Output:** false

 

 **Constraints:** 

- `1 <= pattern.length <= 300`
- `pattern` contains only lower-case English letters.
- `1 <= s.length <= 3000`
- `s` contains only lowercase English letters and spaces `' '`.
- `s` **does not contain** any leading or trailing spaces.
- All the words in `s` are separated by a **single space**.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 8.9 MB (beats 16.62%)  
**Submitted:** 2026-12-28T03:25:04.680Z  

```cpp
class Solution {
public:
    bool wordPattern(string pattern, string s) {
        vector<string> words;
        stringstream ss(s);
        string word;

        while(ss >> word) {
            words.push_back(word);
        }

        if(pattern.size() != words.size())
            return false;

        unordered_map<char, string> mp1;
        unordered_map<string, char> mp2;

        for(int i = 0; i < pattern.size(); i++) {
            char ch = pattern[i];
            string w = words[i];

            if(mp1.count(ch) && mp1[ch] != w)
                return false;

            if(mp2.count(w) && mp2[w] != ch)
                return false;

            mp1[ch] = w;
            mp2[w] = ch;
        }

        return true;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/word-pattern/)