// Last updated: 12/3/2026, 10:21:29 AM
1class Solution {
2public:
3    int evalRPN(vector<string>& tokens) {
4        stack<int> st;
5
6        for(int i=0; i<tokens.size(); i++){
7            int a;
8            int b;
9            if(tokens[i] == "+"){
10                a = st.top();
11                st.pop();
12                b = st.top();
13                st.pop();
14                st.push(a + b); 
15            }
16            else if(tokens[i] == "-"){
17                a = st.top();
18                st.pop();
19                b = st.top();
20                st.pop();
21                st.push(b - a); 
22            }
23            else if(tokens[i] == "*"){
24                a = st.top();
25                st.pop();
26                b = st.top();
27                st.pop();
28                st.push(a * b); 
29            }
30            else if(tokens[i] == "/"){
31                a = st.top();
32                st.pop();
33                b = st.top();
34                st.pop();
35                st.push(b / a); 
36            }
37            else{
38                int num = stoi(tokens[i]);
39                st.push(num);
40            }
41        }
42
43        return st.top();
44    }
45};