class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {

        // Both nodes are null
        if(p == nullptr && q == nullptr) return true;

        // Only one node is null
        if(p == nullptr || q == nullptr) return false;

        // Node values must match
        if(p->val != q->val) return false;

        // Recursively compare both subtrees
        return isSameTree(p->left, q->left) &&
               isSameTree(p->right, q->right);
    }
};