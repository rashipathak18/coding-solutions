# Print Binary Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `root` of a binary tree, construct a **0-indexed** `m x n` string matrix `res` that represents a **formatted layout** of the tree. The formatted layout matrix should be constructed using the following rules:

- The **height** of the tree is `height` and the number of rows `m` should be equal to `height + 1`.
- The number of columns `n` should be equal to `2height+1 - 1`.
- Place the **root node** in the **middle** of the **top row** (more formally, at location `res[0][(n-1)/2]`).
- For each node that has been placed in the matrix at position `res[r][c]`, place its **left child** at `res[r+1][c-2height-r-1]` and its **right child** at `res[r+1][c+2height-r-1]`.
- Continue this process until all the nodes in the tree have been placed.
- Any empty cells should contain the empty string `""`.

Return *the constructed matrix* `res`.

 

 **Example 1:** 

```
Input: root = [1,2]
Output: 
[["","1",""],
 ["2","",""]]

```

 **Example 2:** 

```
Input: root = [1,2,3,null,4]
Output: 
[["","","","1","","",""],
 ["","2","","","","3",""],
 ["","","4","","","",""]]

```

 

 **Constraints:** 

- The number of nodes in the tree is in the range `[1, 210]`.
- `-99 <= Node.val <= 99`
- The depth of the tree will be in the range `[1, 10]`.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 10.9 MB (beats 87.30%)  
**Submitted:** 2026-12-27T12:27:34.380Z  

```cpp
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int height(TreeNode* root) {
        if(root == NULL)
            return -1;

        return 1 + max(height(root->left), height(root->right));
    }

    void fill(TreeNode* root, vector<vector<string>>& res, int r, int c, int h) {
        if(root == NULL)
            return;

        res[r][c] = to_string(root->val);

        if(root->left)
            fill(root->left, res, r + 1, c - (1 << (h - r - 1)), h);

        if(root->right)
            fill(root->right, res, r + 1, c + (1 << (h - r - 1)), h);
    }

    vector<vector<string>> printTree(TreeNode* root) {
        int h = height(root);
        int m = h + 1;
        int n = (1 << m) - 1;

        vector<vector<string>> res(m, vector<string>(n, ""));

        fill(root, res, 0, n / 2, h);

        return res;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/print-binary-tree/)