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
    bool inorder(TreeNode* root, TreeNode*& pvs) {
        if(root==NULL) return 1;

        if(!inorder(root->left,pvs)) return 0;
        if(pvs && pvs->val>=root->val) {
            return 0;
        }
        pvs=root;
        if(!inorder(root->right,pvs)) return 0;

        return 1;
    }
    bool isValidBST(TreeNode* root) {
        if(!root) return true;
        TreeNode* pvs=nullptr;
        return inorder(root,pvs);
    }
};