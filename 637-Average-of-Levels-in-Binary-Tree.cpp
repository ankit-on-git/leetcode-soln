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
    vector<double>ans;
    vector<double> averageOfLevels(TreeNode* root) {
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            int n=q.size();
            vector<int>curr;
            for(int i=0;i<n;i++){
                TreeNode* temp=q.front();
                curr.push_back(temp->val);
                q.pop();
                if(temp->left!=nullptr){
                    q.push(temp->left);
                }if(temp->right!=nullptr){
                    q.push(temp->right);
                }
            }
            double sum=0;
            for(int i=0;i<n;i++){
                sum+=curr[i];
            }
            ans.push_back(sum/curr.size());
        }
        return ans;
    }
};