// TC : O(n)
// SC : O(1)

class Solution {
public:
    long long appealSum(string s) {
        int n = s.length();

        // Stores the last occurrence of each character
        // Initially, all characters have last occurrence = -1
        vector<int> last(26, -1);

        long long result = 0;

        for(int i = 0; i < n; i++){

            // Convert character into an index (0 to 25)
            int ch = s[i] - 'a';

            // Number of possible starting positions
            // where the current character contributes to appeal
            int leftStart = i - last[ch];

            // Number of possible ending positions
            // from the current index to the end of the string
            int rightEnd = n - i;

            // Total number of substrings in which
            // the current character contributes to appeal
            result += 1LL * leftStart * rightEnd;

            // Update the last occurrence of current character
            last[ch] = i;
        }

        return result;
    }
};