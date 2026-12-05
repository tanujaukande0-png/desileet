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
    int minDepth(TreeNode* root) {
        queue<TreeNode*> q;
        if(root==NULL){
            return 0;
        }
        int depth=1;
        q.push(root);
        while(!q.empty()){
            int size=q.size();
            for(int i=0;i<size;i++){
                TreeNode* ele=q.front();
                q.pop();
                if(ele->left==NULL && ele->right==NULL){
                    return depth;
                }
                if(ele->left!=NULL){
                    q.push(ele->left);
                }
                if(ele->right!=NULL){
                    q.push(ele->right);
                }
                
            }
            depth++;
        }

        return depth;
    }
};