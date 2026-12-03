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
    int preOrderIndex=0; // to keep track of values used so far
    unordered_map<int,int> position;
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        // preorder - node,left,right
        // inorder - left,node,right
        for(int i=0;i<inorder.size();i++){
            position[inorder[i]]=i;
        }
        return build(preorder,0,inorder.size()-1);
        
    }
    TreeNode* build(vector<int> &preorder,int left, int right) {
        if(left>right) return nullptr;
        TreeNode* head = new TreeNode(preorder[preOrderIndex]);
        int mid = position[preorder[preOrderIndex++]];
        head->left = build(preorder,left,mid-1);
        head->right = build(preorder,mid+1,right);
        return head;
    }
};
