// TC = O(N) & SC = O(1) ------------------------------------>

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long totalSum = 0;

        // Calculate the sum of the entire array
        for(int i = 0; i < n; i++){
            totalSum += nums[i];
        }

        int mini = INT_MAX;
        int ans = 0;
        long long prefixSum = 0;

        // Traverse the array and calculate average difference at each index
        for(int i = 0; i < n; i++){

            // Maintain the prefix sum (elements from index 0 to i)
            prefixSum += nums[i];

            // Calculate suffix sum using total sum
            long long suffixSum = totalSum - prefixSum;

            // Calculate average of the left subarray
            long long leftAvg = prefixSum / (i + 1);

            // Calculate average of the right subarray
            // If no elements remain on the right, consider its average as 0
            long long rightAvg = (i == n - 1) ? 0 : suffixSum / (n - i - 1);

            // Calculate absolute difference between both averages
            long long diff = abs(leftAvg - rightAvg);

            // Update minimum difference and store its corresponding index
            if(diff < mini){
                mini = diff;
                ans = i;
            }
        }

        // Return the index having the minimum average difference
        return ans;
    }
};
