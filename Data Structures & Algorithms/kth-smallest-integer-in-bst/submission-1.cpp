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
    int count = 0;
    int ans = INT_MAX;

    void inorderTraverseBST(TreeNode* root, int k) {
        if (!root || count >= k) return;

        inorderTraverseBST(root->left, k);

        count++;
        if (count == k) {
           if (root->val < ans) 
           {
                ans = root->val;
                return;
           }
        }


        inorderTraverseBST(root->right, k);
    }
    int kthSmallest(TreeNode* root, int k) {
        inorderTraverseBST(root,k);
        return ans;
    }
};
