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
    TreeNode* solve(TreeNode* root , int target){
        if(root == NULL){
            return root;
        }
        TreeNode* ans = NULL;
        if(root -> val == target){
            return root;
        }
         
        else if(  target < root -> val){
             ans = solve(root -> left , target); 
        }
        else ans = solve(root -> right , target); 

        return ans; 
    }
    TreeNode* searchBST(TreeNode* root, int val) {
        return solve(root , val); 
    }
};