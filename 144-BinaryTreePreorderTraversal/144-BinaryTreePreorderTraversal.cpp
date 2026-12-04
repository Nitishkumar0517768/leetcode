// Last updated: 12/4/2026, 10:13:06 AM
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
14    vector<int> ans;
15
16    void preorder(TreeNode* root) {
17        if(root == NULL) {
18            return;
19        }
20
21        ans.push_back(root->val);
22
23        preorder(root->left);
24
25        preorder(root->right);
26    }
27
28    vector<int> preorderTraversal(TreeNode* root) {
29        preorder(root);
30        return ans;
31    }
32};