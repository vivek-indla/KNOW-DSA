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
 int calculate(TreeNode* root,int& maxi){
    if(!root){
        return 0;
    }
    int lv=max(0,calculate(root->left,maxi));
    int rv=max(0,calculate(root->right,maxi));
    maxi=max(maxi,root->val+lv+rv);
    return root->val+max(lv,rv);
 }
class Solution {
public:
    int maxPathSum(TreeNode* root) {
        int maxi=INT_MIN;
        calculate(root,maxi);
        return maxi;
    }
};