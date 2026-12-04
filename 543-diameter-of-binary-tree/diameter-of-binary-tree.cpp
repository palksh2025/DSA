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
    int maxdiam = 0;

    int maxdepth(TreeNode* node){
        if(node->left == nullptr && node->right == nullptr){
            return 0;
        }

        int maxleft;
        int maxright;
        if(node->left != nullptr){
            maxleft = maxdepth(node->left) + 1;
        }
        else{
            maxleft = 0;
        }

        if(node->right != nullptr){
            maxright = maxdepth(node->right) + 1;
        }
        else{
            maxright = 0;
        }

        if((maxleft + maxright) > maxdiam){
            maxdiam = maxleft + maxright;
        }

        return max(maxleft, maxright);
    }

    int diameterOfBinaryTree(TreeNode* root) {
        int t = maxdepth(root);

        return maxdiam;
    }
};