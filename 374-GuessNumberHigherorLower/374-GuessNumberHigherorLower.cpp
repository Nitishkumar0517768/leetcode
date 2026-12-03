// Last updated: 12/3/2026, 9:55:45 AM
1/** 
2 * Forward declaration of guess API.
3 * @param  num   your guess
4 * @return 	     -1 if num is higher than the picked number
5 *			      1 if num is lower than the picked number
6 *               otherwise return 0
7 * int guess(int num);
8 */
9
10class Solution {
11public:
12    int guessNumber(int n) {
13        int low = 1; 
14        int high = n;
15
16        while(low < high){
17            int mid = low + (high - low)/2;
18
19            if(guess(mid) == 0){
20                return mid;
21            }
22            else if(guess(mid) == -1){
23                high = mid-1;
24            }
25            else{
26                low = mid + 1;
27            }
28        }
29        return low;
30    }
31};