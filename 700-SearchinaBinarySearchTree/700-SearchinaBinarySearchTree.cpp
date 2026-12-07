// Last updated: 12/7/2026, 1:27:12 PM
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
14    TreeNode* searchBST(TreeNode* root, int val) {
15
16        if(root == NULL) {
17            return NULL;
18        }
19
20        if(root->val == val) {
21            return root;
22        }
23
24        if(val < root->val) {
25            return searchBST(root->left, val);
26        }
27
28        return searchBST(root->right, val);
29    }
30};