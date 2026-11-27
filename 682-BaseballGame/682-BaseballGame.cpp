// Last updated: 11/27/2026, 2:11:47 PM
1class Solution {
2public:
3    int calPoints(vector<string>& operations) {
4        vector<int>temp;
5        int ans = 0;
6
7        for(int i=0; i<operations.size(); i++){
8            int n = temp.size();
9            if(operations[i] == "+"){
10                int a = temp[n-1] + temp[n-2];
11                temp.push_back(a);
12            }
13            else if(operations[i] == "D"){
14                int b = temp[n-1] * 2;
15                temp.push_back(b);
16            }
17            else if(operations[i] == "C"){
18                temp.erase(temp.end() - 1);
19            }
20            else{
21                temp.push_back(stoi(operations[i]));
22            }
23        }
24
25        for(int i=0; i<temp.size(); i++){
26            ans += temp[i];
27        }
28
29        return ans;
30    }
31};