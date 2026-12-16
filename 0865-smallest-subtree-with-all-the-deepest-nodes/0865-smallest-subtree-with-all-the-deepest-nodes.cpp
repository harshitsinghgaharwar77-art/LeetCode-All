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
    unordered_map<int, int> mpp;
    int maxD = 0;
    void depth(TreeNode* root, int d){
        // base case
        if(root == NULL) return;
        maxD = max(maxD, d);
        mpp[root -> val] = d;
        depth(root -> left, d+1);
        depth(root -> right, d+1);
    }
    TreeNode* LCA(TreeNode* root){
        // base case
        if(root == NULL || mpp[root -> val] == maxD){
            return root;
        }
        TreeNode* l = LCA(root -> left);
        TreeNode* r = LCA(root -> right);
        if(l == NULL && r == NULL) return NULL;
        if(l!=NULL && r == NULL) return l;
        if(r!= NULL && l == NULL) return r;
        else return root;
    }
    TreeNode* subtreeWithAllDeepest(TreeNode* root) {
        mpp.clear();
        maxD = 0;
        depth(root,0);
        return LCA(root);
    }
};