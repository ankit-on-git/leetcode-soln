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
// class Solution {
// public:
//     vector<vector<int>> ans;
//     vector<int> curr;
//     int sum = 0;
//     vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
//         if(root == nullptr){
//             return ans;
//         }
//         sum+=root->val;
//         curr.push_back(root->val);
//         if(root->left==nullptr && root->right==nullptr){
//             if(sum==targetSum){
//                 ans.push_back(curr);                
//             }
//         }
//     pathSum(root->left,targetSum);
//     pathSum(root->right,targetSum);
//     sum-=root->val;
//     curr.pop_back();
//     return ans;            


class Solution {
public:
    vector<vector<int>> ans;
    vector<int> curr;
    int sum = 0;

    void solve(TreeNode* root, int targetSum) {
        if(root == nullptr)
            return;

        sum += root->val;
        curr.push_back(root->val);
        if(root->left == nullptr && root->right == nullptr) {
            if(sum == targetSum) {
                ans.push_back(curr);
            }
        }
        solve(root->left, targetSum);
        solve(root->right, targetSum);

        curr.pop_back();
        sum -= root->val;
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        solve(root, targetSum);
        return ans;
    }
};