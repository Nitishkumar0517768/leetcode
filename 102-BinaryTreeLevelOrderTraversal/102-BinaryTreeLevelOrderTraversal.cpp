// Last updated: 12/15/2026, 9:46:29 AM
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
14    vector<vector<int>> levelOrder(TreeNode* root) {
15        vector<vector<int>> ans;
16
17        if(root == nullptr){
18            return ans;
19        }
20
21        queue<TreeNode*> q;
22        q.push(root);
23
24        while(!q.empty()){
25            vector<int> temp;
26            int n = q.size();
27            
28            for(int i=0; i<n; i++){
29                TreeNode* curr = q.front();
30                q.pop();
31
32                temp.push_back(curr->val);
33
34                if(curr->left != nullptr){
35                    q.push(curr->left);
36                }
37                if(curr->right != nullptr){
38                    q.push(curr->right);
39                }
40            }
41            ans.push_back(temp);
42        }
43        return ans;
44    }
45};