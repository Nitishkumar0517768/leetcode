// Last updated: 11/30/2026, 5:02:18 PM
1class Solution {
2public:
3    vector<int> replaceElements(vector<int>& arr) {
4        int n = arr.size()-1;
5        int maxVal = -1;
6        int temp = arr[n];
7
8        for(int i=n; i>=0; i--){
9            if(i == n){
10                arr[i] = -1;
11                continue;
12            }
13            maxVal = max(maxVal, temp);
14            temp = arr[i];
15            arr[i] = maxVal;
16        }
17
18        return arr;
19    }
20};