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
    int helper(TreeNode* root, bool& balanced){
        if(!root || !balanced)
            return 0;
        int left = helper(root->left, balanced);
        int right = helper(root->right, balanced);
        if(abs(left - right) > 1)
            balanced = false;
        return 1 + max(left, right);
    }
    bool isBalanced(TreeNode* root) {
        bool balanced = true;
        int height = helper(root, balanced);
        return balanced;
    }
};
