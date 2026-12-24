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
    int c = 0;

    int solve(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }
        int left = solve(root->left);
        int right = solve(root->right);

        int lc = 0, rc = 0;

        if (root->left != nullptr && root->left->val == root->val) {
            lc = left + 1;
        }
        if (root->right != nullptr && root->right->val == root->val) {
            rc = right + 1;
        }
        c = max(c, lc + rc);

        return max(lc, rc);
    }
    int longestUnivaluePath(TreeNode* root) {
        solve(root);
        return c;
    }
};
