class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        // Stores the ON/OFF state of each bulb (0 = OFF, 1 = ON)
        vector<int> state(101, 0);

        // Toggle each bulb using XOR
        // XOR with 1 flips the current state
        for(int bulb : bulbs){
            state[bulb] = state[bulb] ^ 1;
        }

        vector<int> ans;

        // Traverse from 1 to 100 to collect ON bulbs in sorted order
        for(int i = 1; i <= 100; i++){
            if(state[i] == 1){
                ans.push_back(i);
            }
        }

        return ans;
    }
};

/*
Time Complexity: O(n + 100) = O(n)
- n = number of elements in bulbs.
- First loop processes every bulb.
- Second loop checks all 100 bulbs.

Space Complexity: O(100) = O(1)
- State array has a fixed size of 101.
- Excluding the output array.
*/
