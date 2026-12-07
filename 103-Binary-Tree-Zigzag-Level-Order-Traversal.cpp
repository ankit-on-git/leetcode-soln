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
    vector<vector<int>>ans;
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
         if (root == nullptr) return ans;
        queue<TreeNode*>q;
        q.push(root);
         bool flip= true;
        while(!q.empty()){
            int n=q.size();
            vector<int>curr;
            for(int i=0;i<n;i++){
                 TreeNode* temp=q.front();
                curr.push_back(temp->val);
                q.pop();
                if(temp->left!=nullptr){
                    q.push(temp->left);
                }
                if(temp->right!=nullptr){
                    q.push(temp->right);
                }
            }
            if(!flip){
                reverse(curr.begin(),curr.end());
            }
            ans.push_back(curr);
            flip=!flip;
        
        }
    return ans;
    }
};