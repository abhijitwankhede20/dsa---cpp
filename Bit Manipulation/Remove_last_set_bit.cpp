// Remove the Rightmost Set Bit
// Approach: Bit Manipulation (n & (n - 1))
// Time Complexity: O(1)
// Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

int Remove_last_set_bit(int n) {
    return (n & (n - 1));
}

int main() {
    int n;
    cout << "Enter the n: ";
    cin >> n;

    cout << Remove_last_set_bit(n) << endl;
    return 0;
}
