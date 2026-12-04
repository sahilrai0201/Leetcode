// Time Complexity: O(N)
// Space Complexity: O(1) - In-place modification

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int i = n - 2;

        // Step 1: Find the pivot (first element from the right
        // which is smaller than the element next to it).
        // The elements to the right of the pivot are in descending order.
        while(i >= 0 && nums[i] >= nums[i + 1]) {
            i--;
        }

        // Step 2: If a pivot exists, find the smallest element
        // greater than the pivot from the right side.
        // Since the suffix is in descending order, the first
        // greater element found from the right is the correct one.
        if(i >= 0) {
            int j = n - 1;

            while(nums[j] <= nums[i]) {
                j--;
            }

            // Swap the pivot with the next greater element.
            swap(nums[i], nums[j]);
        }

        // Step 3: Reverse the suffix (part after the pivot).
        // This makes the suffix ascending, giving the smallest
        // possible arrangement and hence the immediate next permutation.
        // If no pivot exists (i = -1), the entire array is reversed.
        reverse(nums.begin() + i + 1, nums.end());
    }
};