// Last updated: 12/14/2026, 4:57:36 PM
1class MyQueue {
2public:
3    stack<int> st1, st2;
4    MyQueue() {
5        
6    }
7    
8    void push(int x) {
9        st1.push(x);
10    }
11    
12    int pop() {
13        while(!st1.empty()){
14            int top = st1.top();
15            st2.push(top);
16            st1.pop();
17        }
18        int ans = st2.top();
19        st2.pop();
20
21        while(!st2.empty()){
22            int top = st2.top();
23            st1.push(top);
24            st2.pop();
25        }
26        return ans;
27    }
28    
29    int peek() {
30        while(!st1.empty()){
31            int top = st1.top();
32            st2.push(top);
33            st1.pop();
34        }
35        int ans = st2.top();
36
37        while(!st2.empty()){
38            int top = st2.top();
39            st1.push(top);
40            st2.pop();
41        }
42        return ans;
43    }
44    
45    bool empty() {
46        return st1.empty();
47    }
48};
49
50/**
51 * Your MyQueue object will be instantiated and called as such:
52 * MyQueue* obj = new MyQueue();
53 * obj->push(x);
54 * int param_2 = obj->pop();
55 * int param_3 = obj->peek();
56 * bool param_4 = obj->empty();
57 */