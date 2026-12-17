// TC = O(n)
// SC = O(n)

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        // Step 1: Calculate differences between consecutive elements
        vector<int> d(n, 0);

        for(int i=1; i<n; i++){
            d[i] = nums[i] - nums[i-1];
        }

        // Step 2: Create prefix and suffix arrays
        // f[i] = Longest arithmetic subarray ending at index i
        // g[i] = Longest arithmetic subarray starting at index i

        vector<int> f(n, 2);
        vector<int> g(n, 2);

        f[0] = 1;
        g[n-1] = 1;

        // Step 3: Calculate prefix lengths
        for(int i=2; i<n; i++){

            // If consecutive differences are equal,
            // extend the previous arithmetic subarray.

            if(d[i] == d[i-1]){
                f[i] = f[i-1] + 1;
            }
        }

        // Step 4: Calculate suffix lengths
        for(int i = n-3; i>=0; i--){

            // If consecutive differences are equal,
            // extend the next arithmetic subarray.

            if(d[i+1] == d[i+2]){
                g[i] = g[i+1] + 1;
            }
        }

        // Step 5: Find the maximum possible length
        int ans = 3;

        for(int i = 0; i < n; i++){

            // Case 1: Consider existing arithmetic subarrays
            ans = max(ans, max(f[i], g[i]));

            // Case 2: Change nums[i] to extend the left subarray
            if(i > 0){
                ans = max(ans, f[i-1] + 1);
            }

            // Case 3: Change nums[i] to extend the right subarray
            if(i + 1 < n){
                ans = max(ans, g[i+1] + 1);
            }

            // Case 4: Change nums[i] to connect left and right subarrays
            if(i > 0 && i < n-1){

                int diff = nums[i+1] - nums[i-1];

                // The required difference must be an integer
                if(diff % 2 == 0){

                    diff /= 2;

                    int k = 3;

                    // Extend the left arithmetic subarray
                    if(i > 1 && diff == d[i-1]){
                        k += f[i-1] - 1;
                    }

                    // Extend the right arithmetic subarray
                    if(i < n-2 && diff == d[i+2]){
                        k += g[i+1] - 1;
                    }

                    ans = max(ans, k);
                }
            }
        }

        return ans;
    }
};