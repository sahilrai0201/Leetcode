class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int> first = edges[0];
        vector<int> second = edges[1];

        if(first[0] == second[0] || first[0] == second[1]){
            return first[0];
        }

        return first[1];
    }
};





// TC = O(N)
// SC = O(N)

// class Solution {
// public:
//     int findCenter(vector<vector<int>>& edges) {
//         // Stores the degree (number of connections) of each node
//         unordered_map<int, int> degree;

//         // Calculate the degree of every node
//         for(auto &vec : edges){
//             int u = vec[0];
//             int v = vec[1];

//             degree[u]++;
//             degree[v]++;
//         }

//         // Find the centre node whose degree equals the total number of edges
//         for(auto &it : degree){
//             if(it.second == edges.size()){
//                 return it.first;
//             }
//         }

//         return -1;
//     }
// };