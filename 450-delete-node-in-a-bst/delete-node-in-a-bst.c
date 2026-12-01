/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
struct TreeNode* min(struct TreeNode* root){
    while(root!=NULL && root->left!=NULL){
        root=root->left;
    }
    return root;
}
struct TreeNode* deleteNode(struct TreeNode* root, int key) {
    if(root==NULL){
        return root;
    }
    if(root->val<key){
        root->right=deleteNode(root->right,key);
    }else if(root->val>key){
        root->left=deleteNode(root->left,key);
    }else{
        if(root->right==NULL){
            struct TreeNode* temp=root->left;
            free(root);
            return temp;
        }
        if(root->left==NULL){
            struct TreeNode* temp=root->right;
            free(root);
            return temp;
        }
        struct TreeNode* minN=min(root->right);
        root->val=minN->val;
        root->right= deleteNode(root->right,minN->val);
            
    }
    return root;
    
}