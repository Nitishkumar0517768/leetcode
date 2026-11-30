// Last updated: 11/30/2026, 5:11:22 PM
1class Solution {
2public:
3    int removeElement(vector<int>& nums, int val) {
4        int k = 0;
5
6
7        for(int i=0; i<nums.size(); i++){
8            if(nums[i] != val){
9                swap(nums[i], nums[k]);
10                k++;
11            }
12        }
13        return k;
14    }
15};