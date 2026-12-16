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
// inorder of bst is sorted so we will reverse the inorder so that we will get the greater first
    int sum = 0;
    TreeNode* bstToGst(TreeNode* root) {
        if(root == nullptr) return nullptr;
        // right
        bstToGst(root -> right);
        // root
        sum += root -> val;
        root -> val = sum;
        // left
        bstToGst(root -> left);
        return root;
    }
};