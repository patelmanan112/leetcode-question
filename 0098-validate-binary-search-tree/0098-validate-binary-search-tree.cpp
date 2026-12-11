class Solution {
public:

    bool validate(long int mini , long int maxi ,TreeNode* root ){
        if(root == NULL){
            return true;
        }

        if(root->val >= maxi || root->val <=mini){
            return false;
        }


        bool lefty = validate(mini , root->val , root->left);
        bool righty = validate(root->val , maxi , root->right);

        return lefty && righty;
    }

    bool isValidBST(TreeNode* root) {
        long int maxi = LONG_MAX;
        long int mini = LONG_MIN;
        return validate(mini , maxi , root);
    }
};