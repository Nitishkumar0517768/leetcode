// Last updated: 12/4/2026, 5:27:31 PM
1class Solution {
2public:
3    string removeDuplicates(string s) {
4        stack<char> st;
5        string ans;
6
7        for(char ch : s){
8            if(!st.empty() && st.top() == ch){
9                st.pop();
10            }
11            else{
12                st.push(ch);
13            }
14        }
15
16        while(!st.empty()){
17            ans = st.top() + ans;
18            st.pop();
19        }
20
21        return ans;
22    }
23};