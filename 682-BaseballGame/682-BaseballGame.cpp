// Last updated: 12/3/2026, 10:10:56 AM
1class Solution {
2public:
3    int calPoints(vector<string>& operations) {
4        stack<int> st;
5        int ans = 0;
6
7        for(int i=0; i<operations.size(); i++){
8
9            if(!st.empty()){
10
11                if(operations[i] == "+"){
12                    int temp = st.top();
13                    st.pop();
14                    int add = temp + st.top();
15                    st.push(temp);
16                    st.push(add);
17                    continue;
18                }
19
20                if(operations[i] == "D"){
21                    int a = st.top() * 2;
22                    st.push(a);
23                    continue;
24                }
25
26                if(operations[i] == "C"){
27                    st.pop();
28                    continue;
29                }
30            }
31            int a = stoi(operations[i]);
32            st.push(a);
33        }
34
35        while(!st.empty()){
36            ans += st.top();
37            st.pop();
38        }
39        return ans;
40    }
41};