// Last updated: 12/4/2026, 10:02:56 AM
1class Solution {
2public:
3    int firstMatchingIndex(string s) {
4        int n = s.size();
5
6        for(int i=0; i<s.size(); i++){
7            if(s[i] == s[n-i-1]){
8                return i;
9            }
10        }
11        return -1;
12    }
13};