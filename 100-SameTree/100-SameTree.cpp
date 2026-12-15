// Last updated: 12/15/2026, 1:24:20 PM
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
14    bool isSameTree(TreeNode* p, TreeNode* q) {
15        if(p == nullptr && q == nullptr){
16            return true;
17        }
18        if(p == nullptr || q == nullptr) return false;
19
20        queue<TreeNode*> q1, q2;
21        q1.push(p);
22        q2.push(q);
23
24        while(!q1.empty() && !q2.empty()){
25            TreeNode* curr1 = q1.front();
26            TreeNode* curr2 = q2.front();
27            q1.pop();
28            q2.pop();
29
30            if(curr1->val != curr2->val){
31                return false;
32            }
33
34            if(curr1->left == nullptr && curr2->left == nullptr){
35                
36            }
37            else if(curr1->left == nullptr || curr2->left == nullptr){
38                return false;
39            }
40            else{
41                q1.push(curr1->left);
42                q2.push(curr2->left);
43            }
44
45            if(curr1->right == nullptr && curr2->right == nullptr){
46                
47            }
48            else if(curr1->right == nullptr || curr2->right == nullptr){
49                return false;
50            }
51            else{
52                q1.push(curr1->right);
53                q2.push(curr2->right);
54            }
55        }
56
57        if(q1.size() > 0 || q2.size() > 0){
58            return false;
59        }
60        return true;
61    }
62};