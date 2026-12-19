// OPTIMISED APPROACH ----------------------->
// TC = O(n + m)
// SC = O(1)

// class Solution {
// public:
//     bool isPrefixString(string s, vector<string>& words) {
//         int n = s.length();
//         int i = 0;

//         // Step 1: Traverse words one by one
//         for(string& word : words){

//             // Step 2: Compare each character with s
//             for(char ch : word){

//                 // If characters match, move to the next character
//                 if(i < n && ch == s[i]){
//                     i++;
//                 }
//                 else{
//                     // Mismatch or extra characters → not a prefix
//                     return false;
//                 }
//             }

//             // Step 3: Check if all characters of s are matched
//             if(i == n) return true;
//         }

//         // All words exhausted but s is not completely matched
//         return false;
//     }
// };





// BRUTE FORCE APPROACH ----------------------->
// TC = O(n + m)
// SC = O(n)

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp = "";

        // Step 1: Concatenate words one by one
        for(string word : words){
            temp += word;

            // Step 2: Check if concatenated string matches s
            if(temp == s){
                return true;
            }

            // Step 3: If temp becomes longer than s, it cannot match
            if(temp.size() > s.size()){
                return false;
            }
        }

        return false;
    }
};