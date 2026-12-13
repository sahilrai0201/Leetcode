// TC = O(N)
// SC = O(1)

class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();

        // Traverse odd indices where digits are present
        for(int i = 1; i < n; i += 2) {

            // Convert digit character into its integer value
            int shift = s[i] - '0';

            // Shift the previous character by the digit value
            s[i] = s[i - 1] + shift;
        }

        // Return the modified string
        return s;
    }
};
