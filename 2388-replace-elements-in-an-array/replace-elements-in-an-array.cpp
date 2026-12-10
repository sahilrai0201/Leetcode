// Time Complexity: O(n+m) expected.
// Space Complexity: O(n) for the hashmap.

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        // Step 1: Store each array element as a key and its index as the value.
        // This allows us to find the index of any element in O(1) expected time.
        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]] = i;
        }

        // Step 2: Process each replacement operation.
        for(auto &it : operations){

            int oldVal = it[0];  // Value that needs to be replaced.
            int newVal = it[1];  // New value to be inserted.

            // Step 3: Find the index of the old value using the hashmap.
            int idx = mp[oldVal];

            // Step 4: Replace the old value with the new value in the array.
            nums[idx] = newVal;

            // Step 5: Update the hashmap to maintain the correct value-index mapping.
            // Remove the old value because it no longer exists in the array.
            mp.erase(oldVal);

            // Store the new value with the same index.
            mp[newVal] = idx;
        }

        // Step 6: Return the modified array.
        return nums;
    }
};