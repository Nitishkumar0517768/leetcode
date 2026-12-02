// Last updated: 12/2/2026, 4:45:13 PM
1class Solution {
2public:
3    bool isPerfectSquare(int num) {
4        int low = 0;
5        int high = num;
6
7        while(low <= high){
8            
9            int mid = low + (high - low)/2;
10            long long sqr = 1LL* mid * mid;
11            
12            // if(low == high) break;
13
14            if(sqr == num){
15                return true;
16            }
17            else if(sqr > num){
18                high = mid - 1;
19            }
20            else{
21                low = mid + 1;
22            }
23        }
24
25        return false;
26    }
27};