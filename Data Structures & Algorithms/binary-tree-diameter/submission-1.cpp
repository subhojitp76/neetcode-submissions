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
    int helper(TreeNode* root, int& maxDia){
        if(!root)
            return 0;
        int left = helper(root->left, maxDia);
        int right = helper(root->right, maxDia);
        maxDia = max(maxDia, left+right);
        return 1 + max(left, right); 
    }
    int diameterOfBinaryTree(TreeNode* root) {
        int maxDia = 0;
        int height = helper(root, maxDia);
        return maxDia;
    }
};
