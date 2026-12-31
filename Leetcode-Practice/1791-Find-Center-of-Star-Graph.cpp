
#include <bits/stdc++.h>
using namespace std;

int findCenter(vector<vector<int>>& edges) {

    // Get the two nodes from the first edge.
    int first = edges[0][0];
    int second = edges[0][1];

    // Check which node is common in the first two edges.
    if (first == edges[1][0] || first == edges[1][1]) {

        // First node is connected to both edges, so it is the center.
        return first;
    }

    // Otherwise, the second node is the center.
    return second;
}

int main() {

    vector<vector<int>> edges = {
        {1, 2},
        {2, 3},
        {4, 2}
    };

    int answer = findCenter(edges);

    cout << "Center of Star Graph: " << answer << endl;

    return 0;
}

/*
Time Complexity: O(1)
Space Complexity: O(1)

Output:
Center of Star Graph: 2
*/
