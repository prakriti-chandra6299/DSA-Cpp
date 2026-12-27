
#include <bits/stdc++.h>
using namespace std;

string trafficSignal(int timer) {
    if (timer == 0) {
        return "Green";
    }
    else if (timer == 30) {
        return "Orange";
    }
    else if (timer > 30 && timer <= 90) {
        return "Red";
    }
    else {
        return "Invalid";
    }
}

int main() {
    int timer = 60;

    cout << "Traffic Signal: " << trafficSignal(timer) << endl;

    return 0;
}

/*
Complexity analysis

Time    O(1) - Constant number of condition checks
Space   O(1) - Constant auxiliary space

Output:
Traffic Signal: Red
*/
