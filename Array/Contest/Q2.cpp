/*
Given two sorted arrays nums1 and nums2, return an array that contains the set difference of these two arrays. The elements in the set difference must be in ascending order.

The set difference of two arrays is an array where all values are distinct and are present in either the first array or the second array, but not in both.

Example 1:
Input: nums1 = [1, 5, 7, 9], nums2 = [1, 3, 4, 7]

Output: [3, 4, 5, 9]

Explanation:

[3, 4, 5, 9] where,

[3, 4] come from nums2 and [5, 9] comes from nums1.

Example 2:
Input: nums1 = [1, 2, 6, 6], nums2 = [-2, 2, 3, 4, 6]

Output: [-2, 1, 3, 4]

Explanation:

[-2, 1, 3, 4] where,

[1] comes from nums1 and [-2, 3, 4] from nums2.
*/

#include <bits/stdc++.h>
using namespace std;

//*Brute
// class Solution{
//     public:
//         vector<int> setDifference(vector<int>& num1, vector<int>& num2){
//             unordered_set<int> set1(num1.begin(),num1.end());
//             unordered_set<int> set2(num2.begin(),num2.end());

//             vector<int> result;
//             for(int num: set1){
//                 if(!set2.count(num)) result.push_back(num);
//             }

//             for(int num: set2){
//                 if(!set1.count(num)){
//                     result.push_back(num);
//                 }
//             }

//             sort(result.begin(),result.end());
//             return result;
//         }
// };

//*T.C: O(n+m+rlogr)
//*S.C: O(n+m)

//*Optimal
class Solution{
    public:
        vector<int> setDifference(vector<int>& nums1, vector<int>& nums2){
            int n= nums1.size();
            int m = nums2.size();
            int i=0,j=0;
            vector<int> result;

            while(i<n && j<m){
                while(i>0 && i<n && nums1[i] == nums1[i-1]) i++;
                while(j>0 && j<m && nums2[j]==nums2[j-1]) j++;

                if(i>=n || j>=m) break;

                if(nums1[i] < nums2[j]){
                    result.push_back(nums1[i]);
                    i++;
                }
                else if(nums2[j] < nums1[i]){
                    result.push_back(nums2[j]);
                    j++;
                }
                else{
                    i++,j++;
                }
            }

            while(i<n){
                if(i==0 || nums1[i] != nums1[i-1]){
                    result.push_back(nums1[i]);
                    
                }
                i++;
            }
            while(j<m){
                if(j==0 || nums2[j] != nums2[j-1]){
                    result.push_back(nums2[j]);
                   
                }
                 j++;
            }

            sort(result.begin(),result.end());

            result.erase(unique(result.begin(),result.end()),result.end());

            return result;
        }
};
//*T.C: O(N+M)
//*S.C: O(r)


int main(){
    int x,n;
    cin >> x >> n;
    vector<int> nums(x);
    vector<int> nums1(n);

    for(auto &it : nums){
        cin >> it;
    }
    for(auto &it1: nums1){
        cin >> it1;
    }
    Solution sol;
    for(auto it: sol.setDifference(nums,nums1)){
        cout << it << " ";
    }


    return 0;
}