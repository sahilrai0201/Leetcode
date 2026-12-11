// Hashing approach ------------------------------------------->
// TC = O(n) average
// SC = O(n)

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();

        // Stores each number and its corresponding index
        unordered_map<int, int> mp;

        // Traverse the array
        for(int i = 0; i < n; i++) {

            // Find the number needed to reach the target
            int complement = target - nums[i];

            // Check if the complement already exists in the map
            if(mp.find(complement) != mp.end()) {

                // Return the index of the previous number and current index
                return {mp[complement], i};
            }

            // Store the current number with its index
            mp[nums[i]] = i;
        }

        // Return an empty vector if no valid pair is found
        return {};
    }
};



// ------------------------------------------------------------->
// TC = O(n * n)
// SC = O(1)

// class Solution {
// public:
//     vector<int> twoSum(vector<int>& nums, int target) {
//         // Step 1: Get the size of the array
//         int n = nums.size();

//         // Step 2: Check every possible pair
//         for (int i = 0; i < n; i++) {

//             // Start j from i+1 to avoid using the same element twice
//             for (int j = i + 1; j < n; j++) {

//                 // Step 3: Check if the sum equals the target
//                 if (nums[i] + nums[j] == target) {

//                     // Return the indices of the two elements
//                     return {i, j};
//                 }
//             }
//         }

//         // Step 4: Return an empty vector if no pair is found
//         return {};
//     }
// };