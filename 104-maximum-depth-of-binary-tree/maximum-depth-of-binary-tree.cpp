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
    int maxDepth(TreeNode* root) {
        queue<TreeNode*> queueelement;
        if (root == NULL) {
            return 0;
        }
        queueelement.push(root);
        int NumberofLevel=0;
        while(true){
            int elementofcountelement=queueelement.size();
            if(elementofcountelement==0){
                return NumberofLevel;
            }
            while(elementofcountelement>0){
                TreeNode* element=queueelement.front();
                queueelement.pop();
                if(element->left!=NULL){
                    queueelement.push(element->left);
                }
                if(element->right!=NULL){
                   queueelement.push(element->right);
                }
                elementofcountelement--;
            }
            NumberofLevel++;
        }
    }
};