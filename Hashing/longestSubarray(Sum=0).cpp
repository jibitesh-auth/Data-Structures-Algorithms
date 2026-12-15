/*
You are given an integer array arr of size n which contains both positive and negative integers. Your task is to find the length of the longest contiguous subarray with sum equal to 0.

Return the length of such a subarray. If no such subarray exists, return 0.

Example 1:
Input: arr = [15, -2, 2, -8, 1, 7, 10, 23]

Output: 5

Explanation:

The subarray [-2, 2, -8, 1, 7] sums up to 0 and has the maximum length among all such subarrays.

Example 2:
Input: arr = [2, 10, 4]

Output: 0

Explanation:

There is no subarray whose elements sum to 0.
*/

#include <bits/stdc++.h>
using namespace std;

//*Brute
// class Solution{
//     public:
//         int maxLen(vector<int>& nums){
//             int n = nums.size();
//             int maxLength = 0;

//             for(int start = 0; start <n; ++start){
//                 int sum = 0;
//                 for(int end = start; end<n; ++end){
//                     sum+= nums[end];

//                     if(sum == 0){
//                         maxLength = max(maxLength, end-start+1);
//                     }

//                 }
//             }
//             return maxLength;
//         }
// };

//*T.C: O(N^2)
//*S.C: O(1)

//*Optimal
class Solution{
    public:
        int maxLen(vector<int>& nums){
            int n = nums.size();
            unordered_map<int,int> sumMap;
            int maxLength = 0;
            int sum = 0;

            for(int i=0; i<n; i++){
                sum+=nums[i];

                if(sum == 0){
                    maxLength = i+1;
                }
                else if(sumMap.find(sum) != sumMap.end()){
                    maxLength = max(maxLength, i - sumMap[sum]);
                }
                else{
                    sumMap[sum] = i;
                }

            }
            return maxLength;
        }
};
//*T.C: O(N)
//*S.C: O(N)

int main(){
    int x;
    vector<int> nums;

    while(cin >> x){
        nums.push_back(x);
    }
    Solution sol;
    cout << sol.maxLen(nums);

    return 0;
}