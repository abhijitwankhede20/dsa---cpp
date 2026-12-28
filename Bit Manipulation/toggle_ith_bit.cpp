// Toggle the Ith Bit
// Approach: Bit Manipulation (Left Shift + Bitwise XOR)
// Time Complexity: O(1)
// Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

int toggle_ith_bit(int n, int i) {
    return (n ^ (1 << i));
}

int main() {
    int n;
    cout << "Enter the n: ";
    cin >> n;

    int i;
    cout << "Enter the i: ";
    cin >> i;

    cout << toggle_ith_bit(n, i) << endl;
    return 0;
}
