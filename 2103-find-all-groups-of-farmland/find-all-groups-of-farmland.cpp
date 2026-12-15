// --------------------- DFS Approach ---------------------------------->
// Time Complexity: O(m * n)
// Space Complexity: O(m * n) auxiliary space in the worst case
//                    due to the recursive DFS stack.
// Output Space: O(k), where k is the number of farmland groups.

class Solution {
public:
    int m;
    int n;

    vector<vector<int>> result;

    // Four possible directions: right, left, down, up.
    vector<vector<int>> directions{
        {0, 1}, {0, -1}, {1, 0}, {-1, 0}
    };

    // DFS to explore all connected farmland cells.
    void dfs(vector<vector<int>>& land, int i, int j,
             int &r2, int &c2) {

        // Mark the current cell as visited.
        land[i][j] = 0;

        // Update the bottom-right boundary.
        r2 = max(r2, i);
        c2 = max(c2, j);

        // Explore all four neighboring directions.
        for(auto &dir : directions) {

            int i_ = i + dir[0];
            int j_ = j + dir[1];

            // Check boundaries and whether the cell is unvisited farmland.
            if(i_ >= 0 && i_ < m &&
               j_ >= 0 && j_ < n &&
               land[i_][j_] == 1) {

                dfs(land, i_, j_, r2, c2);
            }
        }
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        m = land.size();
        n = land[0].size();

        // Clear previous results.
        result.clear();

        // Traverse every cell in the matrix.
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                // Found a new farmland group.
                if(land[i][j] == 1) {

                    // Top-left corner.
                    int r1 = i;
                    int c1 = j;

                    // Initialize bottom-right corner.
                    int r2 = -1;
                    int c2 = -1;

                    // Explore the entire connected farmland group.
                    dfs(land, i, j, r2, c2);

                    // Store coordinates of the farmland rectangle.
                    result.push_back({r1, c1, r2, c2});
                }
            }
        }

        return result;
    }
};









// --------------------- BFS Approach ---------------------------------->
// Time Complexity: O(m * n)
// Space Complexity: O(m * n) auxiliary space in the worst case
//                    due to the BFS queue.
// Output Space: O(k), where k is the number of farmland groups.

// class Solution {
// public:
//     int m;
//     int n;

//     vector<vector<int>> result;

//     // Four possible directions: right, left, down, up.
//     vector<vector<int>> directions{
//         {0, 1}, {0, -1}, {1, 0}, {-1, 0}
//     };

//     // BFS to explore all connected farmland cells.
//     void bfs(vector<vector<int>>& land, int i, int j,
//              int &r2, int &c2) {

//         // Queue stores the coordinates of cells to visit.
//         queue<pair<int, int>> que;

//         // Push the starting farmland cell.
//         que.push({i, j});

//         // Mark the starting cell as visited.
//         land[i][j] = 0;

//         // Process cells until the queue becomes empty.
//         while(!que.empty()) {

//             // Get and remove the front cell.
//             pair<int, int> p = que.front();
//             que.pop();

//             // Update the bottom-right corner coordinates.
//             r2 = max(r2, p.first);
//             c2 = max(c2, p.second);

//             // Explore all four neighboring directions.
//             for(auto &dir : directions) {

//                 int i_ = p.first + dir[0];
//                 int j_ = p.second + dir[1];

//                 // Check boundaries and whether the cell is unvisited farmland.
//                 if(i_ >= 0 && i_ < m &&
//                    j_ >= 0 && j_ < n &&
//                    land[i_][j_] == 1) {

//                     // Mark the cell visited before adding it to the queue.
//                     land[i_][j_] = 0;

//                     // Add the neighboring farmland cell to the queue.
//                     que.push({i_, j_});
//                 }
//             }
//         }
//     }

//     vector<vector<int>> findFarmland(vector<vector<int>>& land) {

//         m = land.size();
//         n = land[0].size();

//         // Clear previous results.
//         result.clear();

//         // Traverse the entire matrix.
//         for(int i = 0; i < m; i++) {
//             for(int j = 0; j < n; j++) {

//                 // Found a new farmland group.
//                 if(land[i][j] == 1) {

//                     // Top-left corner of the farmland group.
//                     int r1 = i;
//                     int c1 = j;

//                     // Initialize bottom-right corner.
//                     int r2 = -1;
//                     int c2 = -1;

//                     // Explore the complete connected component using BFS.
//                     bfs(land, i, j, r2, c2);

//                     // Store the group's coordinates.
//                     result.push_back({r1, c1, r2, c2});
//                 }
//             }
//         }

//         return result;
//     }
// };