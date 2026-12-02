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
    bool isValidBST(TreeNode* root) {
        if(!root) return true;
        return dfs(root,INT_MAX,INT_MIN);  
    }

    bool dfs(TreeNode* node, int maxVal, int minVal) {
        if(!node) return true;
        if(node->val>=maxVal || node->val<=minVal) return false;
        return dfs(node->left,node->val,minVal) && dfs(node->right,maxVal,node->val);
    }
};
