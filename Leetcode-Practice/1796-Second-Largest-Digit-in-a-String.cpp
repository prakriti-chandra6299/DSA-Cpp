
#include <bits/stdc++.h>
using namespace std;

int secondHighest(string s) {

    // Store the largest and second largest distinct digits.
    int largest = -1;
    int secondLargest = -1;

    // Traverse every character in the string.
    for (char ch : s) {

        // Process only numeric characters.
        if (isdigit(ch)) {

            // Convert character into an integer.
            int digit = ch - '0';

            // If a new largest digit is found,
            // update secondLargest with the previous largest.
            if (digit > largest) {
                secondLargest = largest;
                largest = digit;
            }

            // Check whether the digit is a new second largest.
            else if (digit > secondLargest && digit < largest) {
                secondLargest = digit;
            }
        }
    }

    // Return the second largest distinct digit.
    // Returns -1 if it does not exist.
    return secondLargest;
}

int main() {

    // Sample input string.
    string s = "dfa12321afd";

    // Find the second largest distinct digit.
    int answer = secondHighest(s);

    cout << "Second Largest Digit: " << answer << endl;

    return 0;
}

/*
Time Complexity: O(n)
Space Complexity: O(1)

Input:
s = "dfa12321afd"

Output:
Second Largest Digit: 2
*/
