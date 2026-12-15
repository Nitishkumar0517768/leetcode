// Last updated: 12/15/2026, 1:54:54 PM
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
14    bool isSymmetric(TreeNode* root) {
15        if(root == nullptr){
16            return true;
17        }
18        if(root->left == nullptr && root->right == nullptr){
19            return true;
20        }
21        if(root->left == nullptr || root->right == nullptr){
22            return false;
23        }
24
25        queue<TreeNode*> q1, q2;
26        q1.push(root->left);
27        q2.push(root->right);
28
29        while(!q1.empty() && !q2.empty()){
30            TreeNode* curr1 = q1.front();
31            TreeNode* curr2 = q2.front();
32            q1.pop();
33            q2.pop();
34
35            if(curr1->val != curr2->val){
36                return false;
37            }
38
39            if(curr1->left == nullptr && curr2->right == nullptr){
40
41            }
42            else if(curr1->left == nullptr || curr2->right == nullptr){
43                return false;
44            }
45            else{
46                q1.push(curr1->left);
47                q2.push(curr2->right);
48            }
49
50
51            if(curr1->right == nullptr && curr2->left == nullptr){
52
53            }
54            else if(curr1->right == nullptr || curr2->left == nullptr){
55                return false;
56            }
57            else{
58                q1.push(curr1->right);
59                q2.push(curr2->left);
60            }
61
62        }
63
64        if(q1.size() > 0 || q2.size() > 0){
65            return false;
66        } 
67
68        return true;
69    }
70};