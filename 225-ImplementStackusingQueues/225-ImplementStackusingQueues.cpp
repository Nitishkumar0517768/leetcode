// Last updated: 12/14/2026, 5:26:00 PM
1class MyStack {
2public:
3    queue<int> q1, q2;
4    MyStack() {
5        
6    }
7    
8    void push(int x) {
9        while(!q1.empty()){
10            int p = q1.front();
11            q2.push(p);
12            q1.pop();
13        }
14        q1.push(x);
15        while(!q2.empty()){
16            int p = q2.front();
17            q1.push(p);
18            q2.pop();
19        }
20    }
21    
22    int pop() {
23        int ans = q1.front();
24        q1.pop();
25        return ans;
26    }
27    
28    int top() {
29        return q1.front();
30    }
31    
32    bool empty() {
33        return q1.empty();
34    }
35};
36
37/**
38 * Your MyStack object will be instantiated and called as such:
39 * MyStack* obj = new MyStack();
40 * obj->push(x);
41 * int param_2 = obj->pop();
42 * int param_3 = obj->top();
43 * bool param_4 = obj->empty();
44 */