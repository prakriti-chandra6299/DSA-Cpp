
#include <bits/stdc++.h>
using namespace std;

int minLights(vector<int>& lights) {
    int n = lights.size();

    vector<int> diff(n + 1, 0);

    for (int i = 0; i < n; i++) {
        int v = lights[i];

        if (v > 0) {
            int left = max(0, i - v);
            int right = min(n - 1, i + v);

            diff[left]++;

            diff[right + 1]--;
        }
    }

    int coverage = 0;
    int unlit = 0;
    int answer = 0;

    for (int i = 0; i < n; i++) {
        coverage += diff[i];

        if (coverage == 0) {
            unlit++;
        }
        else {
            answer += (unlit + 2) / 3;
            unlit = 0;
        }
    }

    answer += (unlit + 2) / 3;

    return answer;
}

int main() {
    vector<int> lights = {0, 0, 0, 0};

    cout << "Minimum additional bulbs: "
         << minLights(lights) << endl;

    return 0;
}

/*
Complexity analysis

Time    O(n) - One traversal to build the difference array
               and one traversal to calculate coverage.

Space   O(n) - Difference array.

Output:
Minimum additional bulbs: 2
*/
