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
    string dfs(TreeNode* root){
        if(root==NULL) return "";
        string left=dfs(root->left);
        string right=dfs(root->right);
        if(left!="") left='('+left+')';
        if(right!="") right='('+right+')';
        if(left=="" && right!="") return to_string(root->val)+"()"+right;
        return to_string(root->val)+left+right;
    }
    string tree2str(TreeNode* root) {
        return dfs(root);
    }
};