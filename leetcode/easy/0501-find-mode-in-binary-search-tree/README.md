# Find Mode in Binary Search Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given the `root` of a binary search tree (BST) with duplicates, return *all the mode(s) (i.e., the most frequently occurred element) in it*.

If the tree has more than one mode, return them in **any order**.

Assume a BST is defined as follows:

- The left subtree of a node contains only nodes with keys **less than or equal to** the node's key.
- The right subtree of a node contains only nodes with keys **greater than or equal to** the node's key.
- Both the left and right subtrees must also be binary search trees.

 

 **Example 1:** 

```
Input: root = [1,null,2,2]
Output: [2]

```

 **Example 2:** 

```
Input: root = [0]
Output: [0]

```

 

 **Constraints:** 

- The number of nodes in the tree is in the range `[1, 104]`.
- `-105 <= Node.val <= 105`

 

 **Follow up:** Could you do that without using any extra space? (Assume that the implicit stack space incurred due to recursion does not count).

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 24.2 MB (beats 82.37%)  
**Submitted:** 2026-12-28T03:42:04.829Z  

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
    vector<int> ans;
    int currVal = 0;
    int currFreq = 0;
    int maxFreq = 0;

    void inorder(TreeNode* root) {
        if(root == NULL)
            return;

        inorder(root->left);

        if(currFreq == 0 || root->val != currVal) {
            currVal = root->val;
            currFreq = 1;
        }
        else {
            currFreq++;
        }

        if(currFreq > maxFreq) {
            maxFreq = currFreq;
            ans.clear();
            ans.push_back(currVal);
        }
        else if(currFreq == maxFreq) {
            ans.push_back(currVal);
        }

        inorder(root->right);
    }

    vector<int> findMode(TreeNode* root) {
        inorder(root);
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/find-mode-in-binary-search-tree/)