// Last updated: 12/9/2026, 5:43:27 PM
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
16    void preorder(TreeNode* root){
17        if(root == nullptr){
18            return;
19        }
20
21        ans.push_back(root->val);
22        preorder(root->left);
23        preorder(root->right);
24    }
25
26    vector<int> preorderTraversal(TreeNode* root) {
27        preorder(root);
28
29        return ans;
30    }
31};