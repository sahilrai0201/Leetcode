class Solution {
public:
    int minDeletion(string s, int k) {
        // STEP 1: Store frequency of each character
        vector<int> freq(26, 0);

        for(char &ch : s){
            freq[ch - 'a']++;
        }

        // STEP 2: Sort frequencies in ascending order
        // Least frequent characters will come first
        sort(begin(freq), end(freq));

        // STEP 3: Remove the least frequent characters
        // Keep at most k distinct characters
        return accumulate(begin(freq), end(freq) - k, 0);
    }
};

// TC: O(n + 26 log 26) = O(n)
// SC: O(26) = O(1)