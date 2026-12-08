// Last updated: 12/8/2026, 11:34:57 PM
1class Solution {
2public:
3    int minimumAverageDifference(vector<int>& nums) {
4        long long totalSum = 0;
5        long long sum1 = 0;
6
7        int n = nums.size();
8        int ans = -1;
9
10        long long smallDiff = LLONG_MAX;
11
12        for(int i = 0; i < n; i++){
13            totalSum += nums[i];
14        }
15
16        for(int i = 0; i < n; i++){
17            sum1 += nums[i];
18
19            long long leftAvg = sum1 / (i + 1);
20
21            long long rightAvg = 0;
22
23            if(i != n - 1){
24                rightAvg = (totalSum - sum1) / (n - i - 1);
25            }
26
27            long long diff = abs(leftAvg - rightAvg);
28
29            if(diff < smallDiff){
30                smallDiff = diff;
31                ans = i;
32            }
33        }
34
35        return ans;
36    }
37};