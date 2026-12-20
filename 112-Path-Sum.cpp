class Solution {
public:
    int sum = 0;

    bool hasPathSum(TreeNode* root, int targetSum) {

        if(root == nullptr)
            return false;

        sum += root->val;

        if(root->left == nullptr && root->right == nullptr) {
            if(sum == targetSum)
                return true;
        }

        if(hasPathSum(root->left, targetSum))
            return true;

        if(hasPathSum(root->right, targetSum))
            return true;

        sum -= root->val;

        return false;
    }
};