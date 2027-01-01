// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

// TC = O(logN)
class Solution {
public:
    int firstBadVersion(int n) {
        int low = 1, high = n;

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (isBadVersion(mid)) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }

        return low;
    }
};


// TC = O(N)
// class Solution {
// public:
//     int firstBadVersion(int n) {
//         int ans = 0;

//         for(int i=1; i<=n; i++){
//             if(isBadVersion(i)){
//                 ans = i;
//                 break;
//             }
//         }

//         return ans;
//     }
// };