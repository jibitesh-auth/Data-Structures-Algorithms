/*
Given an array of strings strs, group the words that are anagrams of each other.

An anagram is a word formed by rearranging the letters of another word using all the original letters exactly once. You may return the groups in any order.

Example 1:
Input: strs = ["race", "care", "acre", "bake", "beak", "keep"]

Output: [["race", "care", "acre"], ["bake", "beak"], ["keep"]]

Explanation:

"race", "care", and "acre" are anagrams and can be rearranged to form each other.

"bake" and "beak" are anagrams and form another group.

"keep" does not have any anagrams in the list and forms its own group.

Example 2:
Input: strs = ["bob", "obb", "boo", "oob", "bbo"]

Output: [["bob", "obb", "bbo"], ["boo", "oob"]]

Explanation:

"bob", "obb", and "bbo" are anagrams and can be rearranged to form each other.

"boo" and "oob" are anagrams and form another group.
*/

#include <bits/stdc++.h>
using namespace std;

//*Brute
// class Solution{
//     public:
//         vector<vector<string>> groupAnagram(vector<string>& strs){
//             unordered_map<string,vector<string>> groups;

//             for(auto& word: strs){
//                 string sortedWord = word;
//                 sort(sortedWord.begin(),sortedWord.end());

//                 groups[sortedWord].push_back(word);

//             }

//             vector<vector<string>> result;
//             for(auto& p: groups){
//                 result.push_back(move(p.second));
//             }

//             return result;

//         } 
// };

//*T.C: O(n x mlogm)
//*S.C: O(n x m)

//*Optimal
class Solution{
    public:
        vector<vector<string>> groupAnagrams(vector<string>& strs){
            unordered_map<string,vector<string>> groups;

            for(auto& word : strs){
                int freq[26] = {0};
                for(char c : word){
                    freq[c-'a']++;
                }

                string key;
                for(int i=0; i<26; i++){
                    key+='#';
                    key+=to_string(freq[i]);
                }

                groups[key].push_back(word);
            }
        

        vector<vector<string>> result;
        for(auto& p: groups){
            result.push_back(move(p.second));
        }

        return result;
    }
};

//*T.C: O(n x m)
//*S.C: O(n x m)


int main(){
    vector<string> nums;
    string x;
    while(cin >> x){
        nums.push_back(x);
    }
    Solution sol;
    vector<vector<string>> result = sol.groupAnagrams(nums);

    for(auto& it: result){
        for(auto& ans: it){
            cout << ans << " ";
        }
        cout << endl;
    }


}