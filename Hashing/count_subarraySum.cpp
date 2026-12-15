/*
Given an array of integers nums and an integer k, return the total number of subarrays whose sum equals to k.

Example 1:
Input: nums = [1, 1, 1], k = 2

Output: 2

Explanation: In the given array [1, 1, 1], there are two subarrays that sum up to 2: [1, 1] and [1, 1]. Hence, the output is 2.

Example 2:
Input: nums = [1, 2, 3], k = 3

Output: 2

Explanation: In the given array [1, 2, 3], there are two subarrays that sum up to 3: [1, 2] and [3]. Hence, the output is 2.
*/

#include <bits/stdc++.h>
using namespace std;

//*Brute
// class Solution{
//     public:
//         int subarraySum(vector<int>& nums, int k){
//             int n = nums.size();
//             int cnt = 0;

//             for(int i=0; i<n; i++){
//                 for(int j=i; j<n; j++){
//                     int sum = 0;
//                     for(int k=i; k<=j; k++){
//                         sum+=nums[k];
//                     }
//                     if(sum == k){
//                         cnt++;
//                     }
//                 }
//             }
//             return cnt;
//         }
// };
//*T.C: O(N^3)
//*S.C: O(1)

//*Better
// class Solution{
// public:
//     int subarraySum(vector<int> &nums, int k){
//         int n=nums.size();
//         int count=0;
//         for(int i=0;i<n;i++){
//             int sum=0;
//             for(int j=i;j<n;j++){
//                 sum+=nums[j];

//                 if(sum==k){
//                     count++;
//                 }
//             }
//         }

//         return count;
        
//     }
// };
//*T.C: O(N^2)
//*S.C: O(1)

//*Optimal
class Solution{
public:
    int subarraySum(vector<int> &nums, int k){
        int n=nums.size();
        unordered_map<int, int> prefixSumMap;
        int sum=0,cnt=0;

        prefixSumMap[0]=1;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            int rem=sum-k;
            cnt+=prefixSumMap[rem];
            prefixSumMap[sum]+=1;
        }

        return cnt;

    }
};

//*T.C: O(N)
//*S.C: O(N)

int main(){
    vector<int> nums;
    int k;
    cin >> k;
    int x;
    while(cin >> x){
        nums.push_back(x);
    }

    Solution sol;
    cout << sol.subarraySum(nums,k);


    return 0;
}
 