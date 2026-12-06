/*
Given an array of integers nums and an array goodNumbers, return the maximum number of consecutive good numbers in the array.

Any number present in the goodNumbers array is a good number.

Example 1:
Input: nums = [1, 2, 3, 5, 4, 5, 1], goodNumbers = [3, 5]

Output: 2

Explanation:

[1, 2, 3, 5, 4, 5, 1] the underlined numbers are all good numbers and give the maximum length.

Example 2:
Input: nums = [4, 8, 1, 2, 0, 4, 6], goodNumbers = [1, 4, 2, 6]

Output: 2

Explanation:

[4, 8, 1, 2, 0, 4, 6] the underlined numbers are all good numbers and give the maximum length.

Note that the segment with index [5, 6] (0 - Based) was also a possible answer.

*/

#include <bits/stdc++.h>
using namespace std;

class Solution{
    public:
        int maxConsecutiveGoodNums(vector<int>& nums, vector<int>& goodNumbers){
            unordered_set<int> goodSet(goodNumbers.begin(),goodNumbers.end());

            int maxLen=0, current=0;

            for(int num: nums){
                if(goodSet.count(num)){
                    current++;
                    maxLen = max(maxLen,current);

                }
                else{
                    current = 0;
                }
            }
            return maxLen;
        }
};
//*T.C: O(N+M)
//*S.C: O(M)

int main(){
    int x,n;
    cin >> x >> n;
    vector<int> nums(x);
    vector<int> goodNo(n);

    for(auto &it : nums){
        cin >> it;
    }
    for(auto &it1: goodNo){
        cin >> it1;
    }
    Solution sol;
    cout << sol.maxConsecutiveGoodNums(nums,goodNo);


    return 0;
}