// Last updated: 12/15/2026, 10:12:32 AM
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
14    int minDepth(TreeNode* root) {
15        if(root == nullptr){
16            return 0;
17        }
18
19        if(root->left == nullptr && root->right == nullptr){
20            return 1;
21        }
22        int left = root->left == nullptr ? INT_MAX : minDepth(root->left);
23        int right = root->right == nullptr ? INT_MAX : minDepth(root->right);
24
25        return 1 + min(left, right);
26    }
27};