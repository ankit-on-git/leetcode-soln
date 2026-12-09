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
    int minn(TreeNode* root){
        int minv;
        while(root!=nullptr){
            minv=root->val;
            root=root->left;
        }
        return minv;
    }
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root==nullptr){
            return nullptr;
        }
        if(key<root->val){
            root->left=deleteNode(root->left,key);
        }else if(key>root->val){
            root->right=deleteNode(root->right,key);
        }else{
            if(root->left==nullptr){
                return root->right;
            }else if(root->right==nullptr){
                return root->left;
            }else{
                root->val=minn(root->right);
                root->right=deleteNode(root->right,root->val);
            }
        }
        return root;
    }
};