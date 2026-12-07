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

 TreeNode* createBST(TreeNode* root , int data){
     if(root == nullptr){
        return new TreeNode(data);
    }
    
    if(data < root->val){
        root->left =  createBST(root->left , data);
    }
    else if(data > root->val){
        root->right = createBST(root->right , data);
    }
    return root;
 }
class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        return createBST(root , val);
    }
};