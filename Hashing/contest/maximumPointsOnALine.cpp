/*
Given an array of unqiue points nums, where each point is represented as nums[i] = [xi, yi] on a 2D plane, find the maximum number of points that lie on the same line.

Example 1:
Input: nums = [[0,0], [1,1], [2,2], [3,3]]

Output: 4

Explanation: All four points lie on the line with slope 1, so the maximum number of points on the same line is 4.

Example 2:
Input: nums = [[0,1], [2,3], [4,5], [1,2], [3,4], [2,2]]

Output: 5

Explanation: The points [0,1], [1,2], [2,3], [3,4], and [4,5] all lie on the same straight line, so the maximum number is 5.
*/

#include <bits/stdc++.h>
using namespace std;

//*Brute
class Solution{
    public:
        int maximumPointsOnALine(vector<vector<int>>& points){
            int n = points.size();
            if(n<=2){
                return n;
            }

            int maxPointsOnLine = 0;

            for(int i=0; i<n; i++){
                unordered_map<string,int> slopecount;
                int samePoints = 1;
                int currMax = 0;

                for(int j=i+1; j<n; j++){
                    int dx = points[j][0] - points[i][0];
                    int dy = points[j][1] - points[i][1];

                    if(dx == 0 && dy == 0){
                        samePoints++;
                        continue;
                    }

                    int g = gcd(dy,dx);
                    if(g!=0){
                        dy/=g;
                        dx/=g;
                    }

                    string slope = to_string(dy) + "/" + to_string(dx);
                    slopecount[slope]++;
                    currMax = max(currMax,slopecount[slope]);
                }
                maxPointsOnLine = max(maxPointsOnLine,currMax + samePoints);
            }

            return maxPointsOnLine;
        }

        private:
            int gcd(int a, int b){
                if(b==0){
                    return a;
                }
                return gcd(b,a%b);
            }

};

//*T.C: O(N^2)
//*S.C: O(N)

int main(){
    int m;
    cin >> m;
    vector<vector<int>> nums(m,vector<int>(2));
    for(int i=0; i<m; i++){
        cin >> nums[i][0] >> nums[i][1];

    }
    
    Solution sol;
    cout << sol.maximumPointsOnALine(nums);

    return 0;
}