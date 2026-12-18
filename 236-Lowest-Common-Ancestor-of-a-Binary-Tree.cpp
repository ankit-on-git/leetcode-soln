/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
// class Solution {
// public:
//     queue<TreeNode*>Q;
//     vector<TreeNode*>ans;
//      unordered_map<int,TreeNode*>m;
//     TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
//         int i=0;
//         Q.push(root);
//         while(!Q.empty()){
//             TreeNode* temp=Q.front();
//             ans.push_back(temp);
//             m[i++]=temp;
//             Q.pop();
//             if(temp->left!=nullptr){
//                 Q.push(temp->left);
//             }
//             if(temp->right!=nullptr){
//                 Q.push(temp->right);
//             }
//         }
//         int parent,par1,par2;
//         for(int i=0;i<ans.size();i++){
//             if(ans[i]==p){
//                 par1=(i-1)/2;
//             }else if(ans[i]==q){
//                 par2=(i-1)/2;
//             }
//         }
//         if(par1==par2){
//             parent=par1;
//         }else{
//             parent=min(par1,par2);
//         }
//         return m[parent];
       
       
        
//     }
// };

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {

        if(root == nullptr || root == p || root == q) {
            return root;
        }

        TreeNode* left = lowestCommonAncestor(root->left, p, q);
        TreeNode* right = lowestCommonAncestor(root->right, p, q);

        if(left != nullptr && right != nullptr) {
            return root;
        }

        if(left != nullptr) {
            return left;
        }

        return right;
    }
};