/*
Given an array of integers, nums, and an integer k, the task is to find the total number of subarrays whose sum is divisible by k. A subarray is a contiguous portion of the array.

Example 1:
Input: nums = [3, 1, 4, 1], k = 3

Output: 3

Explanation: The subarrays whose sum is divisible by 3 are: [3], [1, 4, 1], [3, 1, 4, 1].

Example 2:
Input: nums = [5, 10, -5, 20], k = 7

Output: 0

Explanation: There is no subarray whose sum is divisible by 7.

*/

#include <bits/stdc++.h>
using namespace std;

//*Brute
// class Solution{
//     public:
//         int subarraySumDivisibleByK(vector<int>& nums, int k){
//             int n = nums.size();
//             int cnt = 0;
//             for(int start = 0; start<n; ++start){
//                 int sum = 0;
//                 for(int end = start; end<n; ++end){
//                     sum+=nums[end];
//                     if(sum % k == 0){
//                         ++cnt;
//                     }
//                 }

//             }
//             return cnt;
//         }
// };
//*T.C: O(N^2)
//*S.C: O(1)

//*Optimal
class Solution{
    public:
        int subarraySumDivisibleByK(vector<int>& nums,int k){
            int cnt = 0;
             unordered_map<int,int> freq;
             freq[0] = 1;
             int prefixSum = 0, result = 0;

             for(int num: nums){
                prefixSum+=num;
                int rem = prefixSum % k;
                //*To bring it inside that range
                if(rem < 0) rem += k;

                cnt+=freq[rem];
                
                freq[rem]++;

             }
             return cnt;
        }
};
//*T.C: O(N)
//*S.C: O(N)

int main(){
    vector<int> nums;
    int k,x;
    cin >> k;
    while(cin >> x){
        nums.push_back(x);
    }
    Solution sol;
    cout << sol.subarraySumDivisibleByK(nums,k);


    return 0;
}