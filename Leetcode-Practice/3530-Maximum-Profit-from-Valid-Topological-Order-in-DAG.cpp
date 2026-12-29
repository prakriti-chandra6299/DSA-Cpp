
#include <bits/stdc++.h>
using namespace std;

int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

    // Calculate the total number of possible subsets of nodes.
    int totalMasks = 1 << n;

    // prerequisites[i] stores all nodes that must come before node i.
    // Each bit represents one node.
    vector<int> prerequisites(n, 0);

    for (auto& edge : edges) {
        int u = edge[0];
        int v = edge[1];

        // Node u must be processed before node v.
        prerequisites[v] |= (1 << u);
    }

    // dp[mask] = maximum profit after processing the nodes in mask.
    // -1 means that this state cannot be reached.
    vector<int> dp(totalMasks, -1);

    // Initially, no node is processed and profit is zero.
    dp[0] = 0;

    // Explore every possible subset of processed nodes.
    for (int mask = 0; mask < totalMasks; mask++) {

        // Skip subsets that cannot be reached through a valid order.
        if (dp[mask] == -1) {
            continue;
        }

        // The next node will occupy this 1-based position.
        int position = __builtin_popcount((unsigned int)mask) + 1;

        // Try selecting every node as the next node.
        for (int i = 0; i < n; i++) {

            // Skip nodes that have already been processed.
            if (mask & (1 << i)) {
                continue;
            }

            // Check whether all prerequisites of node i are processed.
            if ((mask & prerequisites[i]) == prerequisites[i]) {

                // Create a new subset by adding node i.
                int newMask = mask | (1 << i);

                // Calculate the profit after processing node i.
                int newProfit = dp[mask] + score[i] * position;

                // Keep the maximum profit for this new subset.
                dp[newMask] = max(dp[newMask], newProfit);
            }
        }
    }

    // The full mask represents the state where all nodes are processed.
    return dp[totalMasks - 1];
}

int main() {

    int n = 3;

    vector<vector<int>> edges = {
        {0, 1},
        {0, 2}
    };

    vector<int> score = {1, 6, 3};

    int answer = maxProfit(n, edges, score);

    cout << "Maximum Profit: " << answer << endl;

    return 0;
}

/*
Time Complexity: O(n * 2^n)

Space Complexity: O(2^n + n)

Example:
Input:
n = 3
edges = [[0,1],[0,2]]
score = [1,6,3]

Output:
Maximum Profit: 25
*/
