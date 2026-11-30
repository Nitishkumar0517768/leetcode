// Last updated: 11/30/2026, 5:28:19 PM
1class Solution {
2public:
3    int countSeniors(vector<string>& details) {
4        int ans = 0;
5
6        for(int i=0; i<details.size(); i++){
7            string res = details[i].substr(11,2);
8            int age = stoi(res);
9
10            if(age > 60){
11                ans++;
12            }
13        }
14        return ans;
15    }
16};