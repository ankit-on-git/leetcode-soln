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
    int maxLevelSum(TreeNode* root) {
        queue<TreeNode*>q;
        q.push(root);
        int level=1;
        int mx=INT_MIN;
        int minl=1;
        while(!q.empty()){
            vector<int>sum;
            int n=q.size();
            for(int i=0;i<n;i++){
            TreeNode* temp=q.front();
            sum.push_back(temp->val);
            q.pop();
             if (temp->left != nullptr) {
                    q.push(temp->left);
                }
                if (temp->right != nullptr) {
                    q.push(temp->right);
                }
            }
            int s=0;
            for(int i=0;i<sum.size();i++){
                s+=sum[i];
            }
            if(s>mx){
                mx=s;
                minl=level;
                
            }
             level++;
           
            
        }
        return minl;
    }
};