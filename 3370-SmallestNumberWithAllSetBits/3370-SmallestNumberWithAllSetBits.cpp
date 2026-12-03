// Last updated: 12/3/2026, 4:55:17 PM
1class Solution {
2public:
3    int smallestNumber(int n) {
4        int bit = 0;
5        int ans = 0;
6
7        while(n > 0){
8            n = n/2;
9            bit++;
10        }
11
12        cout << bit;
13
14        for(int i=0; i<bit; i++){
15            ans += pow(2, i);
16        }
17
18        return ans;
19    }
20};