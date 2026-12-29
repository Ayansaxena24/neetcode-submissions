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
    vector<vector<int>> ans;
    vector<int> res;
    void calculateLastNode(TreeNode* root, int level) {
        if (root == nullptr) return;
        if (ans.size() == level) {
            ans.push_back({});
        }
        ans[level].push_back(root->val);
        calculateLastNode(root->right, level + 1);
        calculateLastNode(root->left, level + 1);
    }

    vector<int> rightSideView(TreeNode* root) {
        calculateLastNode(root, 0);
        for (int i = 0; i < ans.size(); i++){
            res.push_back(ans[i][0]);
        }
        return res;
    }
};
