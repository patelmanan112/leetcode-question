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
    bool check (TreeNode* p, TreeNode* q){
        if(p==nullptr && q==nullptr){
            return true ; 
        }
        else if (p==nullptr&&q!=nullptr){
            return false ; 
        }
        else if (p!=nullptr&&q==nullptr){
            return false ; 
        }
        if(p->val==q->val){
            bool k = check(p->left,q->left) ; 
            if(!k){
                return false ; 
            }
            bool j = check(p->right,q->right) ; 
            if(!j){
                return false ; 
            }
            return k&&j ; 

        }
        return false ; 
        

    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        return check(p,q) ; 
    }
};