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
    int Depth(TreeNode* root){
        if(root==NULL){
            return 0;
        }
        int leftmax = Depth(root->left);
        int rightmax =Depth(root->right);
        if(leftmax==-1||rightmax==-1){
            return -1;
        }
        if(abs(leftmax-rightmax)>1){
            return -1;
        }
        return max(leftmax,rightmax)+1;
    }
    bool isBalanced(TreeNode* root) {
        if(root==NULL){
            return true;
        }
        if(Depth(root)==-1){
            return false;
        }
        return true;
    }
};