// TC = O(N) average
// SC = O(N)

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        // Step 1: Create a frequency map to store the
        // occurrence count of each string.
        unordered_map<string, int> mp;

        // Step 2: Traverse the array and calculate
        // the frequency of every string.
        for(string &s : arr){
            mp[s]++;
        }

        // Step 3: Initialize a counter to track
        // the number of distinct strings encountered.
        int count = 0;

        // Step 4: Traverse the original array again
        // to maintain the original order of strings.
        for(string &s : arr){

            // A string is distinct if its frequency is exactly 1.
            if(mp[s] == 1){
                count++;
            }

            // If we reach the kth distinct string,
            // return it immediately.
            if(count == k){
                return s;
            }
        }

        // Step 5: If fewer than k distinct strings exist,
        // return an empty string.
        return "";
    }
};