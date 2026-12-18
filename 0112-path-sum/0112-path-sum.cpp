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
    bool ifSum(TreeNode* node, int t, int cur) {
        if(node == NULL) return false;
        
        if(node->left == NULL && node->right == NULL) return (cur + node->val) == t;

        return ifSum(node->left, t, cur + node->val) || ifSum(node->right, t, cur + node->val);
    }

    bool hasPathSum(TreeNode* root, int targetSum) {
        if(root == NULL) return false;

        return ifSum(root, targetSum, 0);
    }
};