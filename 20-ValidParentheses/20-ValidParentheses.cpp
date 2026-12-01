// Last updated: 12/1/2026, 12:00:13 PM
1class Solution {
2public:
3    bool isValid(string s) {
4        if(s.size() == 1)
5        return false;
6
7        stack<char>st;
8
9        for(int i=0; i<s.length(); i++){
10            if((s[i] == ')' || s[i] == ']' || s[i] == '}') && !st.empty()){
11                if(s[i] == ')' && st.top() == '('){
12                    st.pop();
13                    continue;
14                }
15                if(s[i] == ']' && st.top() == '['){
16                    st.pop();
17                    continue;
18                }
19                if(s[i] == '}' && st.top() == '{'){
20                    st.pop();
21                    continue;
22                }
23                return false;
24            }
25            else{
26                st.push(s[i]);
27            }
28        }
29
30        if(!st.empty()){
31            return false;
32        }
33        return true;
34    }
35};