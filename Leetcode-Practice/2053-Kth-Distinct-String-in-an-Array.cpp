
#include <bits/stdc++.h>
using namespace std;

string kthDistinct(vector<string>& arr, int k) {

    // Store the frequency of every string.
    unordered_map<string, int> frequency;

    // First pass: Count occurrences of each string.
    for (string currentString : arr) {
        frequency[currentString]++;
    }

    // Second pass: Traverse the original array to maintain order.
    for (string currentString : arr) {

        // A string is distinct if its frequency is exactly 1.
        if (frequency[currentString] == 1) {

            // We found one distinct string.
            k--;

            // If k becomes zero, this is the kth distinct string.
            if (k == 0) {
                return currentString;
            }
        }
    }

    // Return an empty string if fewer than k distinct strings exist.
    return "";
}

int main() {

    vector<string> arr = {"d", "b", "c", "b", "c", "a"};
    int k = 2;

    string answer = kthDistinct(arr, k);

    cout << "Kth Distinct String: \"" << answer << "\"" << endl;

    return 0;
}

/*
Time Complexity: O(n) average
    First pass: O(n) for counting.
    Second pass: O(n) for finding the kth distinct string.

Space Complexity: O(n)
    The unordered_map stores the frequency of strings.

output:
Kth Distinct String: "a"
*/
