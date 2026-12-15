// Last updated: 12/15/2026, 9:51:22 AM
1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
8 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
9 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
10 * };
11 */
12class Solution {
13public:
14
15    int maxDepth(TreeNode* root) {
16        if(root == nullptr){
17            return 0;
18        }        
19        int left = maxDepth(root->left);
20        int right = maxDepth(root->right);
21
22        return 1 + max(left, right);
23    }
24};