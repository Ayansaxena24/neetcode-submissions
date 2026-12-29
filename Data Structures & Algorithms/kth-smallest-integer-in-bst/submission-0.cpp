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
    priority_queue<int> pq;
    // 1. Change parameter type from PQ to priority_queue<int>
    void printPQ(priority_queue<int> copy) { 
        while (!copy.empty()) {
            std::cout << copy.top() << ' ';
            copy.pop();
        }
        std::cout << '\n';
    }
    void traverseBST(TreeNode* root, int k) {
        if (root == nullptr) return;
        if (pq.size() == k) {
            if (root->val < pq.top()) {
                pq.pop();
                pq.push(root->val);
            }
        }
        else pq.push(root->val);
        // printPQ(pq);
        traverseBST(root->left, k);
        traverseBST(root->right, k);
    }
    int kthSmallest(TreeNode* root, int k) {
        traverseBST(root,k);
        return pq.top();
    }
};
