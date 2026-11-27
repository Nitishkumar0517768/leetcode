// Last updated: 11/27/2026, 5:58:33 PM
1class Solution {
2public:
3    int minimumRecolors(string blocks, int k) {
4        int i = 0;
5        int j = 0;
6        int n = blocks.size();
7        int count = 0;
8        int ans = k;
9
10        while(j<n){
11            if(blocks[j] == 'W'){
12                count++;
13            }
14
15            if(j - i + 1 == k){
16                ans = min(ans, count);
17
18                if(blocks[i] == 'W'){
19                    count--;
20                }
21                i++;
22            }
23            j++;
24        }
25
26        return ans;
27    }
28};