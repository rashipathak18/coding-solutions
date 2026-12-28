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