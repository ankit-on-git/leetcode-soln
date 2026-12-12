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
    bool isEvenOddTree(TreeNode* root) {
        queue<TreeNode*>q;
        q.push(root);
        int level=0;
        while(!q.empty()){
            int n=q.size();
             vector<int>evenl;
             vector<int>oddl;
            for(int i=0;i<n;i++){
                TreeNode* temp=q.front();
                if(level%2==0){
                    evenl.push_back(temp->val);
                }else{
                    oddl.push_back(temp->val);
                }
                q.pop();
                if(temp->left!=nullptr){
                    q.push(temp->left);
                }
                if(temp->right!=nullptr){
                    q.push(temp->right);
                }
            }
           if (!evenl.empty() && evenl[0] % 2 == 0) return false;
            for(int i=1;i<evenl.size();i++){
                if(evenl[i-1]>=evenl[i] || evenl[i]%2==0 ){
                    return false;
                }                
            }
             if (!oddl.empty() && oddl[0] % 2 != 0) return false;
            for(int i=1;i<oddl.size();i++){
                if(oddl[i-1]<=oddl[i] || oddl[i]%2!=0 ){
                    return false;
                }
            }
            level++;
        }
        return true;
        
    }
};