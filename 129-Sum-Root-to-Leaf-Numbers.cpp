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
int total=0;
int sumpath(TreeNode* root,int sum){
     if(root==nullptr){
            return 0;
        }
     sum=sum*10+root->val;
    if(root->left==nullptr && root->right==nullptr){
        total+=sum;
        
    }   
    sumpath(root->left,sum);
    sumpath(root->right,sum); 
  
    return total;        
}
    int summ=0;
    int sumNumbers(TreeNode* root) {
        return sumpath(root,summ);
    }
};