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