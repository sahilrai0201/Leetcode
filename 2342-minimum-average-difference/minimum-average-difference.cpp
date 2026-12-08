// TC = O(N) & SC = O(1) : 

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long totalSum = 0;
        for(int i = 0; i < n; i++){
            totalSum += nums[i];
        }

        int mini = INT_MAX;
        int ans = 0;
        long long prefixSum = 0;

        for(int i = 0; i < n; i++){
            prefixSum += nums[i];

            long long suffixSum = totalSum - prefixSum;

            long long leftAvg = prefixSum / (i + 1);
            long long rightAvg = (i == n - 1) ? 0 : suffixSum / (n - i - 1);

            long long diff = abs(leftAvg - rightAvg);

            if(diff < mini){
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};