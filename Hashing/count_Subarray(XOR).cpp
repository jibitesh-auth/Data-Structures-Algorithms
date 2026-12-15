/*
Given an array of integers nums and an integer k, return the total number of subarrays whose XOR equals to k.

Example 1:
Input : nums = [4, 2, 2, 6, 4], k = 6

Output : 4

Explanation : The subarrays having XOR of their elements as 6 are [4, 2],  [4, 2, 2, 6, 4], [2, 2, 6], and [6]

Example 2:
Input :nums = [5, 6, 7, 8, 9], k = 5

Output : 2

Explanation : The subarrays having XOR of their elements as 5 are [5] and [5, 6, 7, 8, 9]
*/

#include <bits/stdc++.h>
using namespace std;

//*Brute
// class Solution{
//     public:
//         int subarraysWithXorK(vector<int>& nums, int k){
//             int n = nums.size();
//             int cnt = 0;

//             for(int i=0; i<n; i++){
//                 for(int j=i; j<n; j++){
//                     int xorr = 0;
//                     for(int k=i;k<=j;k++){
//                         xorr^=nums[k];
//                     }
//                     if(xorr == k){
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
//     public:
//         int subarraysWithXorK(vector<int>& nums,int k){
//             int n = nums.size();
//             int cnt = 0;
//             for(int i=0; i<n; i++){
//                 int xorr = 0;
//                 for(int j=i; j<n; j++){
//                     xorr^=nums[j];
//                     if(xorr == k){
//                         cnt++;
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
        int subarraysWithXorK(vector<int>& nums, int k){
            int n = nums.size();
            int xr = 0;
            map<int,int> mpp;

            mpp[xr]++;
            int cnt = 0;

            for(int i=0; i<n; i++){
                xr^=nums[i];
                int x = xr ^ k;
                cnt += mpp[x];

                mpp[xr]++;
            }
            return cnt;

        }
};
//*T.C: O(NlogN)
//*S.C: O(N)


int main(){
    int k;
    cin >> k;
    vector<int> nums;
    int x;
    while(cin >> x){
        nums.push_back(x);
    }
    Solution sol;
    cout << sol.subarraysWithXorK(nums,k);


    return 0;
}