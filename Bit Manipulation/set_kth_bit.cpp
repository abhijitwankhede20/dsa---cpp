// Set the Kth Bit
// Approach: Bit Manipulation (Left Shift + Bitwise OR)
// Time Complexity: O(1)
// Space Complexity: O(1)

class Solution {
public:
    int setKthBit(int n, int k) {
        return (n | (1 << k));
    }
};
