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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(p == nullptr && q == nullptr) return true;

        if((p == nullptr && q != nullptr) || (p != nullptr && q == nullptr)) return false;

        if(p->left == nullptr && q->left == nullptr && p->right== nullptr && q->right == nullptr && p->val == q->val){
            return true;
        }
        if(p->left == nullptr && q->left != nullptr) return false;
        cout<<"q->left == null"<<endl;

        if(p->right == nullptr && q->right != nullptr) return false;
        cout<<"q->right == null"<<endl;

        if(q->left == nullptr && p->left != nullptr) return false;
        cout<<"p->left == null"<<endl;
        if(q->right == nullptr && p->right != nullptr) return false;
        cout<<"p->rigth == null"<<endl;

        cout<<"p->val == q->val : "<< (p->val == q->val) <<endl;
        if(p->val == q->val){
                return isSameTree(p->left, q->left) && isSameTree(p->right, q->right);
        }else{
            return false;
        }
    }
};
