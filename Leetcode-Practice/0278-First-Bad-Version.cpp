
#include <bits/stdc++.h>
using namespace std;

// Simulate the LeetCode isBadVersion API.
int badVersion = 4;

bool isBadVersion(int version) {
    return version >= badVersion;
}

int firstBadVersion(int n) {

    // Initialize the search range.
    int left = 1;
    int right = n;

    // Continue searching until both pointers meet.
    while (left < right) {

        // Calculate middle version safely.
        int mid = left + (right - left) / 2;

        // If the middle version is bad,
        // the first bad version may be mid or earlier.
        if (isBadVersion(mid)) {
            right = mid;
        }
        else {
            // If mid is good, search the right half.
            left = mid + 1;
        }
    }

    // Left and right meet at the first bad version.
    return left;
}

int main() {

    int n = 5;

    int answer = firstBadVersion(n);

    cout << "First Bad Version: " << answer << endl;

    return 0;
}

/*
Time Complexity: O(log n)
Space Complexity: O(1)

Input:
n = 5
badVersion = 4

Output:
First Bad Version: 4
*/
