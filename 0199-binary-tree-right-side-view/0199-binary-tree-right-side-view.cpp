/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int data;
 *     TreeNode *left;
 *     TreeNode *right;
 *      TreeNode(int val) : data(val) , left(nullptr) , right(nullptr) {}
 * };
 **/

class Solution {
public:
void solve(TreeNode* root,int level,vector<int>&answer){
    // vector<int>answer;
    if(root==NULL){
        return ;
    }
    if(level==answer.size()){
        answer.push_back(root->val);
    }
    solve(root->right,level+1,answer);
    solve(root->left,level+1,answer);
}
    vector<int> rightSideView(TreeNode* root) {
        //your code goes here
        vector<int>answer;
        solve(root,0,answer);
        return answer;
    }
};