// Last updated: 12/3/2026, 9:46:07 AM
1class Solution {
2public:
3    string makeGood(string s) {
4        stack<char> st;
5        string ans;
6
7        for(int i=0; i<s.length(); i++){
8            if(!st.empty() && (isupper(s[i]) ^ isupper(st.top()))){
9                char a = st.top();
10
11                if(tolower(a) == tolower(s[i])){
12                    st.pop();
13                }
14                else{
15                    st.push(s[i]);
16                }
17            }
18            else{
19                st.push(s[i]);
20            }
21        }
22
23        while(!st.empty()){
24            ans = st.top() + ans;
25            st.pop();
26        }
27
28        return ans;
29    }
30};