// Last updated: 12/3/2026, 4:41:35 PM
1class Solution {
2public:
3    string maximumOddBinaryNumber(string s) {
4        int one = 0;
5        int zero = 0;
6        string ans;
7
8        for(int i=0; i<s.length(); i++){
9            if(s[i] == '0'){
10                zero++;
11            }
12            else{
13                one++;
14            }
15        }
16
17        one = one - 1;
18        int n = zero + one;
19
20        for(int i=0; i<n; i++){
21            if(one != 0){
22                ans += "1";
23                one--;
24            }
25            else{
26                ans += "0";
27            }
28        }
29        ans += "1";
30        return ans;
31    }
32};