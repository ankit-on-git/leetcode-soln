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
    
    TreeNode* reverseOddLevels(TreeNode* root) {
        queue<TreeNode*>q;
    
        q.push(root);
        int level=0;
        while(!q.empty()){
            int n=q.size();
            vector<TreeNode*>curr;
            for(int i=0;i<n;i++){
                TreeNode* temp=q.front();
                curr.push_back(temp);
                q.pop();
                if(temp->left!=nullptr){
                    q.push(temp->left);
                }
                if(temp->right!=nullptr){
                    q.push(temp->right);
                }
            }
            if(level%2!=0){
                int left = 0;
                int right = curr.size() - 1;
                while (left < right) {
                    swap(curr[left]->val, curr[right]->val);
                    left++;
                    right--;
                }
            }            

            level++;

        }
        return root;
    }
};