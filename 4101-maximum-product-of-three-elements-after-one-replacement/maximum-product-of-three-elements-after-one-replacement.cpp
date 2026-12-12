
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();

        // Track the two largest absolute values.
        long long maxAbs1 = 0, maxAbs2 = 0;

        // Track the three largest elements.
        long long max1 = LLONG_MIN;
        long long max2 = LLONG_MIN;
        long long max3 = LLONG_MIN;

        // Track the two smallest elements.
        long long min1 = LLONG_MAX;
        long long min2 = LLONG_MAX;

        for(int x : nums) {
            long long val = x;
            long long ab = abs(val);

            // Update two largest absolute values.
            if(ab >= maxAbs1) {
                maxAbs2 = maxAbs1;
                maxAbs1 = ab;
            }
            else if(ab > maxAbs2) {
                maxAbs2 = ab;
            }

            // Update three largest elements.
            if(val >= max1) {
                max3 = max2;
                max2 = max1;
                max1 = val;
            }
            else if(val >= max2) {
                max3 = max2;
                max2 = val;
            }
            else if(val > max3) {
                max3 = val;
            }

            // Update two smallest elements.
            if(val <= min1) {
                min2 = min1;
                min1 = val;
            }
            else if(val < min2) {
                min2 = val;
            }
        }

        // Case 1: Replacement is included in the product.
        // Use the two largest absolute values.
        long long ans = 100000LL * maxAbs1 * maxAbs2;

        // Case 2: Replacement is not included in the product.
        // Possible only when n >= 4.
        if(n >= 4) {
            long long product1 = max1 * max2 * max3;

            long long product2 = min1 * min2 * max1;

            ans = max(ans, max(product1, product2));
        }

        return ans;
    }
};
