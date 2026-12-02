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
    bool isBalanced(TreeNode* root) {
        if(root == nullptr) return true;
        if(root->left == nullptr && root->right == nullptr) return true;
        int leftHeight = height(root->left);
        int rightHeight = height(root->right);
        int difference = leftHeight - rightHeight;
        bool currentBalanced = difference < 2 && difference > -2;

        return currentBalanced &&
               isBalanced(root->left) &&
               isBalanced(root->right);
    }
    int height(TreeNode* root){
        if(root == nullptr) return 0;
        if(root->left == nullptr && root->right == nullptr) return 1;
        return 1 + max(
            height(root->left), height(root->right)
        );
    }
};
