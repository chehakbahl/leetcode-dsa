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
TreeNode* construct(vector<int>&preorder, vector<int>&inorder,int start,int end,int& preIdx){
    if(start>end){
        return NULL;
    }
    TreeNode* root=new TreeNode(preorder[preIdx]);
    preIdx++;
    //locate this node in the inorder array
    int inIdx=start;
    for(int i=start;i<=inorder.size();i++){
        if(inorder[i]==root->val){
            inIdx=i;
            break;
        }
    }
    root->left=construct(preorder,inorder,start,inIdx-1,preIdx);
    root->right=construct(preorder,inorder,inIdx+1,end,preIdx);
    return root;
}
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int preIdx=0;
        return construct(preorder,inorder,0,inorder.size()-1,preIdx);
    }
};