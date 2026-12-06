// Time Complexity: O(N)
// Each directed edge is processed exactly once.

// Space Complexity: O(N)
// Graph + indegree/outdegree maps + answer + DFS recursion stack.

class Solution {
public:
    unordered_map<int, vector<int>> adj;
    unordered_map<int, int> inDegree, outDegree;
    vector<vector<int>> ans;

    // DFS using Hierholzer's Algorithm
    void dfs(int node) {

        // Traverse all outgoing edges from the current node
        while (!adj[node].empty()) {

            // Get the next adjacent node
            int next = adj[node].back();

            // Remove the edge so that it is not processed again
            adj[node].pop_back();

            // Recursively explore the next node
            dfs(next);

            // Add the edge after DFS completes (postorder)
            ans.push_back({node, next});
        }
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        // Step 1: Build the directed graph and calculate degrees
        for (auto &p : pairs) {
            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);

            outDegree[u]++;  // Increment outgoing degree
            inDegree[v]++;   // Increment incoming degree
        }

        // Step 2: Find the starting node of the Eulerian Path
        // Initially, assume the first pair's starting node
        int start = pairs[0][0];

        for (auto &p : pairs) {
            int node = p[0];

            // Starting node has exactly one extra outgoing edge
            if (outDegree[node] - inDegree[node] == 1) {
                start = node;
                break;
            }
        }

        // Step 3: Perform DFS to construct the Eulerian Path
        dfs(start);

        // Step 4: Reverse the answer because edges are added
        // during DFS backtracking (postorder)
        reverse(ans.begin(), ans.end());

        return ans;
    }
};