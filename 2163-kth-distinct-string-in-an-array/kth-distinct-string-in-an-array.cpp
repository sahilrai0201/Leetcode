// TC = O(N)
// SC = O(N)

class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        // create ans string
        string ans = "";

        // create a map, remember we need to preserve order
        unordered_map<string, int> mp;

        // store chars
        for(string &s : arr){
            mp[s]++;
        }

        // tracks distinct elements
        int count = 0;

        // iterate on map and store kth distinct element in ans
        for(string &s : arr){
            if(mp[s] == 1){
                count++;
            }
            if(count == k){
                ans = s;
                break;
            }
        }

        if(count < k){
            return "";
        }

        // return ans
        return ans;
    }
};