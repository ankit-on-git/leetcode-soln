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
    vector<int>ans;
    int minDiffInBST(TreeNode* root) {      
        if(root!=nullptr){
            ans.push_back(root->val);
            minDiffInBST(root->left);
            minDiffInBST(root->right);
        } 
        int minn=INT_MAX;
        for(int i=0;i<ans.size();i++){
            for(int j=i+1;j<ans.size();j++){
            int diff=abs(ans[i]-ans[j]);
            if(diff<minn)minn=diff;
            }
        }  
        return minn;     
    }
};