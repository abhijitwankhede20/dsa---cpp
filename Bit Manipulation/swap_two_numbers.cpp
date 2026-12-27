// Swap Two Numbers
// Approach: Bit Manipulation (XOR Swap)
// Time Complexity: O(1)
// Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    // XOR both numbers
    a = a ^ b;

    // Recover original value of a into b
    b = a ^ b;

    // Recover original value of b into a
    a = a ^ b;

    cout << a << " " << b << "\n";

    return 0;
}
